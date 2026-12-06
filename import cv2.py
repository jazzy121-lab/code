try:
    import cv2  # pyright: ignore[reportMissingImports]
except ModuleNotFoundError as error:
    raise SystemExit(
        "OpenCV is not installed for this Python interpreter. "
        "Install it with: python -m pip install opencv-python"
    ) from error
import time

# Open webcam
camera = cv2.VideoCapture(0)

# Load face detection model
face_detector = cv2.CascadeClassifier(
    cv2.data.haarcascades +
    "haarcascade_frontalface_default.xml"
)

start_time = time.time()

while True:

    success, frame = camera.read()

    if not success:
        print("Camera not detected!")
        break

    # Mirror camera
    frame = cv2.flip(frame, 1)

    # Convert to grayscale
    gray = cv2.cvtColor(
        frame, cv2.COLOR_BGR2GRAY
    )

    # Detect face
    faces = face_detector.detectMultiScale(
        gray,
        1.3,
        5
    )

    if len(faces) > 0:

        for (x, y, w, h) in faces:

            # Draw tracking rectangle
            cv2.rectangle(
                frame,
                (x, y),
                (x+w, y+h),
                (255, 0, 255),
                3
            )

            cv2.putText(
                frame,
                "FACE DETECTED",
                (x, y-10),
                cv2.FONT_HERSHEY_SIMPLEX,
                0.8,
                (0, 255, 0),
                2
            )

        status = "FACE TRACKING ACTIVE"

    else:

        status = "NO FACE DETECTED"

    # Display status
    cv2.putText(
        frame,
        status,
        (20, 40),
        cv2.FONT_HERSHEY_SIMPLEX,
        0.8,
        (0, 255, 0),
        2
    )

    cv2.imshow(
        "FOCUS AI - Attention Tracker",
        frame
    )

    # Press Q to close
    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

camera.release()
cv2.destroyAllWindows()
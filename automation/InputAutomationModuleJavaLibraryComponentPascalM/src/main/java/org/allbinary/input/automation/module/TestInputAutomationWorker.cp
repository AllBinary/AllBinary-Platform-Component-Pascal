(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass TestInputAutomationWorker extends Object*)
TYPE
  TestInputAutomationWorker* = POINTER TO TestInputAutomationWorkerDesc;
  TestInputAutomationWorkerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_captureWorker*: Object;
    f_imageComparisonWorker*: Object;
    f_motionRectanglesWorker*: Object;
    f_changedPixelsImageComparisonResultsWorker*: Object;
    f_saveMotionRectanglesAsImagesWorker*: Object;
    f_moveMouseToFirstMotionRectanglesResultsWorker*: Object;
  END;
VAR
  TestInputAutomationWorker__sinit: BOOLEAN;
PROCEDURE TestInputAutomationWorker__clinit*();
BEGIN
    IF TestInputAutomationWorker__sinit THEN RETURN END;
    TestInputAutomationWorker__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TestInputAutomationWorker__clinit;
PROCEDURE TestInputAutomationWorker__initFields*(this: TestInputAutomationWorker);
BEGIN
END TestInputAutomationWorker__initFields;
PROCEDURE TestInputAutomationWorker__init_0__p*(this: TestInputAutomationWorker);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TestInputAutomationWorker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_captureWorker := ScreenCaptureImagesWorker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_changedPixelsImageComparisonResultsWorker := SaveImageComparisonWorker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_saveMotionRectanglesAsImagesWorker := SaveMotionRectanglesResultsWorker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_moveMouseToFirstMotionRectanglesResultsWorker := TestInputForMotionRectanglesResultsWorker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cMotionRectanglesWorker(this.f_motionRectanglesWorker, this.f_saveMotionRectanglesAsImagesWorker);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cMotionRectanglesWorker(this.f_motionRectanglesWorker, this.f_moveMouseToFirstMotionRectanglesResultsWorker);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cImageComparisonWorker(this.f_imageComparisonWorker, this.f_changedPixelsImageComparisonResultsWorker);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cImageComparisonWorker(this.f_imageComparisonWorker, this.f_motionRectanglesWorker);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cScreenCaptureImagesWorker(this.f_captureWorker, this.f_imageComparisonWorker);
        IF jr_exc # NIL THEN RETURN END;
END TestInputAutomationWorker__init_0__p;
PROCEDURE TestInputAutomationWorker__new_0__p*(): Object;
  VAR this: TestInputAutomationWorker;
BEGIN
    TestInputAutomationWorker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestInputAutomationWorker__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestInputAutomationWorker__new_0__p;


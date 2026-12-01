(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass MotionRectangles extends Object*)
TYPE
  MotionRectangles* = POINTER TO MotionRectanglesDesc;
  MotionRectanglesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_rectangleVector*: Object;
    f_imageComparisonResult*: Object;
    f_MAX_PIXEL_DISTANCE_THRESHOLD*: INTEGER;
  END;
VAR
  MotionRectangles__sinit: BOOLEAN;
PROCEDURE MotionRectangles__clinit*();
BEGIN
    IF MotionRectangles__sinit THEN RETURN END;
    MotionRectangles__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectangles__clinit;
PROCEDURE MotionRectangles__initFields*(this: MotionRectangles);
BEGIN
    this.f_MAX_PIXEL_DISTANCE_THRESHOLD := 2;
END MotionRectangles__initFields;
PROCEDURE MotionRectangles__init_2__pTO*(this: MotionRectangles; l_name: Object; l_imageComparisonResult: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionRectangles__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        MotionRectangles__u_setImageComparisonResult_1__hO(this, l_imageComparisonResult);
        IF jr_exc # NIL THEN RETURN END;
        MotionRectangles__u_setVector_1__hO(this, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END MotionRectangles__init_2__pTO;
PROCEDURE MotionRectangles__new_2__pTO*(l_name: Object; l_imageComparisonResult: Object): Object;
  VAR this: MotionRectangles;
BEGIN
    MotionRectangles__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRectangles__init_2__pTO(this, l_name, l_imageComparisonResult);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRectangles__new_2__pTO;
PROCEDURE (VAR this: MotionRectanglesDesc) m_getVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rectangleVector;
    RETURN NIL;
END m_getVector_0__p_rO;
PROCEDURE (VAR this: MotionRectanglesDesc) m_setVector_1__pO_rV*(l_rectangleVector: Object), EXTENSIBLE;
BEGIN
        this.f_rectangleVector := l_rectangleVector;
END m_setVector_1__pO_rV;
PROCEDURE (VAR this: MotionRectanglesDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: MotionRectanglesDesc) m_getImageComparisonResult_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageComparisonResult;
    RETURN NIL;
END m_getImageComparisonResult_0__p_rO;
PROCEDURE (VAR this: MotionRectanglesDesc) m_setImageComparisonResult_1__pO_rV*(l_imageComparisonResult: Object), EXTENSIBLE;
BEGIN
        this.f_imageComparisonResult := l_imageComparisonResult;
END m_setImageComparisonResult_1__pO_rV;


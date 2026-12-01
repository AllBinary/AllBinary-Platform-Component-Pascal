(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass MotionRectangle extends Object implements Cloneable*)
TYPE
  MotionRectangle* = POINTER TO MotionRectangleDesc;
  MotionRectangleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_rectangle*: Object;
    f_pixelDeltaVector*: Object;
  END;
VAR
  MotionRectangle__sinit: BOOLEAN;
PROCEDURE MotionRectangle__clinit*();
BEGIN
    IF MotionRectangle__sinit THEN RETURN END;
    MotionRectangle__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectangle__clinit;
PROCEDURE MotionRectangle__initFields*(this: MotionRectangle);
BEGIN
END MotionRectangle__initFields;
PROCEDURE MotionRectangle__init_1__pO*(this: MotionRectangle; l_rectangle: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionRectangle__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        MotionRectangle__u_setRectangle_1__hO(this, l_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        MotionRectangle__u_setPixelDeltaVector_1__hO(this, BasicArrayListD__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END MotionRectangle__init_1__pO;
PROCEDURE MotionRectangle__new_1__pO*(l_rectangle: Object): Object;
  VAR this: MotionRectangle;
BEGIN
    MotionRectangle__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRectangle__init_1__pO(this, l_rectangle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRectangle__new_1__pO;
PROCEDURE (VAR this: MotionRectangleDesc) m_getRectangle_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rectangle;
    RETURN NIL;
END m_getRectangle_0__p_rO;
PROCEDURE (VAR this: MotionRectangleDesc) m_setRectangle_1__pO_rV*(l_rectangle: Object), EXTENSIBLE;
BEGIN
        this.f_rectangle := l_rectangle;
END m_setRectangle_1__pO_rV;
PROCEDURE (VAR this: MotionRectangleDesc) m_getPixelDeltaVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pixelDeltaVector;
    RETURN NIL;
END m_getPixelDeltaVector_0__p_rO;
PROCEDURE (VAR this: MotionRectangleDesc) m_setPixelDeltaVector_1__pO_rV*(l_pixelDeltaVector: Object), EXTENSIBLE;
BEGIN
        this.f_pixelDeltaVector := l_pixelDeltaVector;
END m_setPixelDeltaVector_1__pO_rV;
PROCEDURE (VAR this: MotionRectangleDesc) m_clone_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_motionRectangle: Object;
BEGIN
        l_motionRectangle := MotionRectangle__new_1__hO(jcast_Rectangle(jm_clone_0__h__cRectangle(MotionRectangle__u_getRectangle_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setPixelDeltaVector_1__hO__cMotionRectangle(l_motionRectangle, jcast_BasicArrayList(jm_clone_0__h__cBasicArrayList(MotionRectangle__u_getPixelDeltaVector_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_motionRectangle;
    RETURN NIL;
END m_clone_0__p_rO;


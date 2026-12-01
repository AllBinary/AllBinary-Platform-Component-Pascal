(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass MotionRectanglesResultsFrameCacheable extends Object implements CacheableInterface*)
TYPE
  MotionRectanglesResultsFrameCacheable* = POINTER TO MotionRectanglesResultsFrameCacheableDesc;
  MotionRectanglesResultsFrameCacheableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_motionRectangles*: Object;
    f_frame*: Object;
  END;
VAR
  MotionRectanglesResultsFrameCacheable__sinit: BOOLEAN;
PROCEDURE MotionRectanglesResultsFrameCacheable__clinit*();
BEGIN
    IF MotionRectanglesResultsFrameCacheable__sinit THEN RETURN END;
    MotionRectanglesResultsFrameCacheable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesResultsFrameCacheable__clinit;
PROCEDURE MotionRectanglesResultsFrameCacheable__initFields*(this: MotionRectanglesResultsFrameCacheable);
BEGIN
END MotionRectanglesResultsFrameCacheable__initFields;
PROCEDURE MotionRectanglesResultsFrameCacheable__init_2__pOO*(this: MotionRectanglesResultsFrameCacheable; l_motionRectangles: Object; l_frame: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionRectanglesResultsFrameCacheable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_frame := l_frame;
        MotionRectanglesResultsFrameCacheable__u_setMotionRectangles_1__hO(this, l_motionRectangles);
        IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesResultsFrameCacheable__init_2__pOO;
PROCEDURE MotionRectanglesResultsFrameCacheable__new_2__pOO*(l_motionRectangles: Object; l_frame: Object): Object;
  VAR this: MotionRectanglesResultsFrameCacheable;
BEGIN
    MotionRectanglesResultsFrameCacheable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRectanglesResultsFrameCacheable__init_2__pOO(this, l_motionRectangles, l_frame);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRectanglesResultsFrameCacheable__new_2__pOO;
PROCEDURE (VAR this: MotionRectanglesResultsFrameCacheableDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_frame;
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: MotionRectanglesResultsFrameCacheableDesc) m_getMotionRectangles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionRectangles;
    RETURN NIL;
END m_getMotionRectangles_0__p_rO;
PROCEDURE (VAR this: MotionRectanglesResultsFrameCacheableDesc) m_setMotionRectangles_1__pO_rV*(l_motionRectangles: Object), EXTENSIBLE;
BEGIN
        this.f_motionRectangles := l_motionRectangles;
END m_setMotionRectangles_1__pO_rV;
PROCEDURE (VAR this: MotionRectanglesResultsFrameCacheableDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Frame: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cObject(MotionRectanglesResultsFrameCacheable__u_getKey_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;


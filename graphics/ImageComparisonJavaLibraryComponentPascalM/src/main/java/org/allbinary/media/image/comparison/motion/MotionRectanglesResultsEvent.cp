(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass MotionRectanglesResultsEvent extends AllBinaryEventObject*)
TYPE
  MotionRectanglesResultsEvent* = POINTER TO MotionRectanglesResultsEventDesc;
  MotionRectanglesResultsEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_frame*: Object;
    f_motionRectangles*: Object;
  END;
VAR
  MotionRectanglesResultsEvent__sinit: BOOLEAN;
PROCEDURE MotionRectanglesResultsEvent__clinit*();
BEGIN
    IF MotionRectanglesResultsEvent__sinit THEN RETURN END;
    MotionRectanglesResultsEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesResultsEvent__clinit;
PROCEDURE MotionRectanglesResultsEvent__initFields*(this: MotionRectanglesResultsEvent);
BEGIN
END MotionRectanglesResultsEvent__initFields;
PROCEDURE MotionRectanglesResultsEvent__init_3__pOOO*(this: MotionRectanglesResultsEvent; l_anyType: Object; l_frame: Object; l_motionRectangles: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        MotionRectanglesResultsEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_frame := l_frame;
        MotionRectanglesResultsEvent__u_setMotionRectangles_1__hO(this, l_motionRectangles);
        IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesResultsEvent__init_3__pOOO;
PROCEDURE MotionRectanglesResultsEvent__new_3__pOOO*(l_anyType: Object; l_frame: Object; l_motionRectangles: Object): Object;
  VAR this: MotionRectanglesResultsEvent;
BEGIN
    MotionRectanglesResultsEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRectanglesResultsEvent__init_3__pOOO(this, l_anyType, l_frame, l_motionRectangles);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRectanglesResultsEvent__new_3__pOOO;
PROCEDURE (VAR this: MotionRectanglesResultsEventDesc) m_getMotionRectangles_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_motionRectangles;
    RETURN NIL;
END m_getMotionRectangles_0__p_rO;
PROCEDURE (VAR this: MotionRectanglesResultsEventDesc) m_setMotionRectangles_1__pO_rV*(l_motionRectangles: Object), EXTENSIBLE;
BEGIN
        this.f_motionRectangles := l_motionRectangles;
END m_setMotionRectangles_1__pO_rV;
PROCEDURE (VAR this: MotionRectanglesResultsEventDesc) m_getFrame_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_frame;
    RETURN NIL;
END m_getFrame_0__p_rO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass FrameUtil extends Object*)
TYPE
  FrameUtil* = POINTER TO FrameUtilDesc;
  FrameUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FrameUtil__sinit: BOOLEAN;
  FrameUtil__sv_instance*: Object;
PROCEDURE FrameUtil__sget_instance*(): Object; BEGIN FrameUtil__clinit(); RETURN FrameUtil__sv_instance END FrameUtil__sget_instance;
PROCEDURE FrameUtil__sset_instance*(v: Object): Object; BEGIN FrameUtil__clinit(); FrameUtil__sv_instance := v; RETURN v END FrameUtil__sset_instance;
PROCEDURE FrameUtil__clinit*();
BEGIN
    IF FrameUtil__sinit THEN RETURN END;
    FrameUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FrameUtil__sv_instance := FrameUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FrameUtil__clinit;
PROCEDURE FrameUtil__initFields*(this: FrameUtil);
BEGIN
END FrameUtil__initFields;
PROCEDURE FrameUtil__s_getInstance_0__p*(): Object;
BEGIN
    FrameUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FrameUtil__sget_instance();
    RETURN NIL;
END FrameUtil__s_getInstance_0__p;
PROCEDURE FrameUtil__init_0__p*(this: FrameUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FrameUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FrameUtil__init_0__p;
PROCEDURE FrameUtil__new_0__p*(): Object;
  VAR this: FrameUtil;
BEGIN
    FrameUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FrameUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FrameUtil__new_0__p;
PROCEDURE (VAR this: FrameUtilDesc) m_getFrameForAngle_2__pII_rI*(l_angle: INTEGER; l_angleIncrement: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_idiv(FrameUtil__u_adjustAngleToFrameAngle_1__hI(this.jself, l_angle), l_angleIncrement);
    RETURN 0;
END m_getFrameForAngle_2__pII_rI;
PROCEDURE (VAR this: FrameUtilDesc) m_getFrameAngle_2__pII_rI*(l_frame: INTEGER; l_angleIncrement: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_frameAngle: INTEGER;
BEGIN
        l_frameAngle := ((l_angleIncrement * l_frame) - 90);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN FrameUtil__u_adjustAngleToFrameAngle_1__hI(this.jself, l_frameAngle);
    RETURN 0;
END m_getFrameAngle_2__pII_rI;
PROCEDURE (VAR this: FrameUtilDesc) m_adjustAngleToFrameAngle_1__pI_rI*(l_currentAngle: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_angleFactory: Object;
BEGIN
        l_angleFactory := AngleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_currentAngle > 359) THEN
            l_currentAngle := ((l_currentAngle - jgetf_TOTAL_ANGLE__cAngleFactory(l_angleFactory)));
            IF jr_exc # NIL THEN RETURN 0 END;
            WHILE (l_currentAngle > 359) DO
                IF jr_exc # NIL THEN RETURN 0 END;
                l_currentAngle := ((l_currentAngle - jgetf_TOTAL_ANGLE__cAngleFactory(l_angleFactory)));
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_currentAngle < 0) THEN
            l_currentAngle := ((l_currentAngle + jgetf_TOTAL_ANGLE__cAngleFactory(l_angleFactory)));
            IF jr_exc # NIL THEN RETURN 0 END;
            WHILE (l_currentAngle < 0) DO
                IF jr_exc # NIL THEN RETURN 0 END;
                l_currentAngle := ((l_currentAngle + jgetf_TOTAL_ANGLE__cAngleFactory(l_angleFactory)));
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_currentAngle;
    RETURN 0;
END m_adjustAngleToFrameAngle_1__pI_rI;


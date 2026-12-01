(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass AngleInfo extends Object*)
TYPE
  AngleInfo* = POINTER TO AngleInfoDesc;
  AngleInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_angleIncrementInfo*: Object;
    f_angle*: INTEGER;
    f_frameUtil*: Object;
  END;
VAR
  AngleInfo__sinit: BOOLEAN;
  AngleInfo__sv_ANGLE*: Object;
PROCEDURE AngleInfo__sget_ANGLE*(): Object; BEGIN AngleInfo__clinit(); RETURN AngleInfo__sv_ANGLE END AngleInfo__sget_ANGLE;
PROCEDURE AngleInfo__sset_ANGLE*(v: Object): Object; BEGIN AngleInfo__clinit(); AngleInfo__sv_ANGLE := v; RETURN v END AngleInfo__sset_ANGLE;
PROCEDURE AngleInfo__clinit*();
BEGIN
    IF AngleInfo__sinit THEN RETURN END;
    AngleInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AngleInfo__sv_ANGLE := jr_str("Angle: ");
    IF jr_exc # NIL THEN RETURN END;
END AngleInfo__clinit;
PROCEDURE AngleInfo__initFields*(this: AngleInfo);
BEGIN
    this.f_angle := 0;
    this.f_frameUtil := FrameUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AngleInfo__initFields;
PROCEDURE AngleInfo__s_getInstance_1__pI*(l_angleIncrement: INTEGER): Object;
BEGIN
    AngleInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AngleInfo__new_1__hO(jm_getAt_1__hI__cAngleIncrementInfoFactory(AngleIncrementInfoFactory__s_getInstance_0__h(), l_angleIncrement));
    RETURN NIL;
END AngleInfo__s_getInstance_1__pI;
PROCEDURE AngleInfo__init_1__pO*(this: AngleInfo; l_angleIncrementInfo: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AngleInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrementInfo := l_angleIncrementInfo;
END AngleInfo__init_1__pO;
PROCEDURE AngleInfo__new_1__pO*(l_angleIncrementInfo: Object): Object;
  VAR this: AngleInfo;
BEGIN
    AngleInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AngleInfo__init_1__pO(this, l_angleIncrementInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AngleInfo__new_1__pO;
PROCEDURE (VAR this: AngleInfoDesc) m_adjustAngle_1__pI_rV*(l_frame: INTEGER), EXTENSIBLE;
  VAR
    l_newAngle: INTEGER;
BEGIN
        l_newAngle := ((jm_getAngleIncrement_0__h__cAngleIncrementInfo(this.f_angleIncrementInfo) * l_frame) - 90);
        IF jr_exc # NIL THEN RETURN END;
        AngleInfo__u_setAngle_1__hI(this.jself, jr_i16(jm_adjustAngleToFrameAngle_1__hI__cFrameUtil(this.f_frameUtil, l_newAngle)));
        IF jr_exc # NIL THEN RETURN END;
END m_adjustAngle_1__pI_rV;
PROCEDURE (VAR this: AngleInfoDesc) m_getAngle_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_angle;
    RETURN 0;
END m_getAngle_0__p_rI;
PROCEDURE (VAR this: AngleInfoDesc) m_setAngle_1__pI_rV*(l_angle: INTEGER), EXTENSIBLE;
BEGIN
        this.f_angle := l_angle;
END m_setAngle_1__pI_rV;
PROCEDURE (VAR this: AngleInfoDesc) m_getAngleIncrementInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_angleIncrementInfo;
    RETURN NIL;
END m_getAngleIncrementInfo_0__p_rO;
PROCEDURE (VAR this: AngleInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, AngleInfo__sget_ANGLE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendshort_1__hI__cStringMaker(l_stringBuffer, this.f_angle);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), AngleInfo__u_getAngleIncrementInfo_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;


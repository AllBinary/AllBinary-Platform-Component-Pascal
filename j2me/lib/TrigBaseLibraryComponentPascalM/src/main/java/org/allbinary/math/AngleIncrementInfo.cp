(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass AngleIncrementInfo extends Object*)
TYPE
  AngleIncrementInfo* = POINTER TO AngleIncrementInfoDesc;
  AngleIncrementInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_angleIncrement*: INTEGER;
    f_DOWN_FRAME*: Object;
    f_UP_FRAME*: Object;
    f_LEFT_FRAME*: Object;
    f_RIGHT_FRAME*: Object;
    f_frameUtil*: Object;
  END;
VAR
  AngleIncrementInfo__sinit: BOOLEAN;
  AngleIncrementInfo__sv_INCREMENT*: Object;
PROCEDURE AngleIncrementInfo__sget_INCREMENT*(): Object; BEGIN AngleIncrementInfo__clinit(); RETURN AngleIncrementInfo__sv_INCREMENT END AngleIncrementInfo__sget_INCREMENT;
PROCEDURE AngleIncrementInfo__sset_INCREMENT*(v: Object): Object; BEGIN AngleIncrementInfo__clinit(); AngleIncrementInfo__sv_INCREMENT := v; RETURN v END AngleIncrementInfo__sset_INCREMENT;
PROCEDURE AngleIncrementInfo__clinit*();
BEGIN
    IF AngleIncrementInfo__sinit THEN RETURN END;
    AngleIncrementInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AngleIncrementInfo__sv_INCREMENT := jr_str("Inc: ");
    IF jr_exc # NIL THEN RETURN END;
END AngleIncrementInfo__clinit;
PROCEDURE AngleIncrementInfo__initFields*(this: AngleIncrementInfo);
BEGIN
    this.f_frameUtil := FrameUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AngleIncrementInfo__initFields;
PROCEDURE AngleIncrementInfo__init_1__pI*(this: AngleIncrementInfo; l_angleIncrement: INTEGER);
  VAR
    l_angleFactory: Object;
    l_smallIntegerSingletonFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AngleIncrementInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_angleIncrement := l_angleIncrement;
        l_angleFactory := AngleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_DOWN_FRAME := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, jr_idiv(jm_getValue_0__h__cNamedAngle(jgetf_DOWN__cAngleFactory(l_angleFactory)), this.f_angleIncrement));
        IF jr_exc # NIL THEN RETURN END;
        this.f_UP_FRAME := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, jm_getValue_0__h__cNamedAngle(jgetf_UP__cAngleFactory(l_angleFactory)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_LEFT_FRAME := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, jr_idiv(jm_getValue_0__h__cNamedAngle(jgetf_LEFT__cAngleFactory(l_angleFactory)), this.f_angleIncrement));
        IF jr_exc # NIL THEN RETURN END;
        this.f_RIGHT_FRAME := jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, jr_idiv(jm_getValue_0__h__cNamedAngle(jgetf_RIGHT__cAngleFactory(l_angleFactory)), this.f_angleIncrement));
        IF jr_exc # NIL THEN RETURN END;
END AngleIncrementInfo__init_1__pI;
PROCEDURE AngleIncrementInfo__new_1__pI*(l_angleIncrement: INTEGER): Object;
  VAR this: AngleIncrementInfo;
BEGIN
    AngleIncrementInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AngleIncrementInfo__init_1__pI(this, l_angleIncrement);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AngleIncrementInfo__new_1__pI;
PROCEDURE (VAR this: AngleIncrementInfoDesc) m_getFrameAngle_1__pI_rI*(l_frame: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrameAngle_2__hII__cFrameUtil(this.f_frameUtil, l_frame, this.f_angleIncrement);
    RETURN 0;
END m_getFrameAngle_1__pI_rI;
PROCEDURE (VAR this: AngleIncrementInfoDesc) m_getAngleIncrement_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_angleIncrement;
    RETURN 0;
END m_getAngleIncrement_0__p_rI;
PROCEDURE (VAR this: AngleIncrementInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_appendshort_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), AngleIncrementInfo__sget_INCREMENT()), this.f_angleIncrement));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: AngleIncrementInfoDesc) m_getClosestGeneralDirection_1__pI_rI*(l_angle: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_closestDirection: Object;
BEGIN
        l_closestDirection := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 360);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((jm_intValue_0__h__cInteger(this.f_UP_FRAME) - l_angle) < (jm_intValue_0__h__cInteger(l_closestDirection) - l_angle)) THEN
            l_closestDirection := this.f_UP_FRAME;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((jm_intValue_0__h__cInteger(this.f_DOWN_FRAME) - l_angle) < (jm_intValue_0__h__cInteger(l_closestDirection) - l_angle)) THEN
            l_closestDirection := this.f_DOWN_FRAME;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((jm_intValue_0__h__cInteger(this.f_LEFT_FRAME) - l_angle) < (jm_intValue_0__h__cInteger(l_closestDirection) - l_angle)) THEN
            l_closestDirection := this.f_LEFT_FRAME;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((jm_intValue_0__h__cInteger(this.f_RIGHT_FRAME) - l_angle) < (jm_intValue_0__h__cInteger(l_closestDirection) - l_angle)) THEN
            l_closestDirection := this.f_RIGHT_FRAME;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_intValue_0__h__cInteger(l_closestDirection);
    RETURN 0;
END m_getClosestGeneralDirection_1__pI_rI;


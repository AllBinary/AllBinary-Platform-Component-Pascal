(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.time*)

(*jclass HudTimer extends Object*)
TYPE
  HudTimer* = POINTER TO HudTimerDesc;
  HudTimerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_startTime*: LONGINT;
    f_hundredthTime*: LONGINT;
    f_maxTime*: LONGINT;
    f_modifier*: LONGINT;
    f_hundrethsString*: JIntArray;
    f_totalDigits*: INTEGER;
    f_primitiveLongUtil*: Object;
    f_MAX*: JIntArray;
    f_gameTickTimeDelayHelper*: Object;
  END;
VAR
  HudTimer__sinit: BOOLEAN;
PROCEDURE HudTimer__clinit*();
BEGIN
    IF HudTimer__sinit THEN RETURN END;
    HudTimer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HudTimer__clinit;
PROCEDURE HudTimer__initFields*(this: HudTimer);
BEGIN
    this.f_startTime := (-1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_hundrethsString := jgetf_ZERO__cPrimitiveLongSingleton(PrimitiveLongSingleton__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_totalDigits := 1;
    this.f_MAX := jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(3), 0, 76), 1, 79), 2, 76);
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HudTimer__initFields;
PROCEDURE HudTimer__init_1__pI*(this: HudTimer; l_maxTime_j1: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HudTimer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_primitiveLongUtil := PrimitiveLongUtil__s_createPowerOfTen_1__hI(l_maxTime_j1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxTime := l_maxTime_j1;
END HudTimer__init_1__pI;
PROCEDURE HudTimer__new_1__pI*(l_maxTime_j1: INTEGER): Object;
  VAR this: HudTimer;
BEGIN
    HudTimer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HudTimer__init_1__pI(this, l_maxTime_j1);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HudTimer__new_1__pI;
PROCEDURE (VAR this: HudTimerDesc) m_start_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_hundredthTime := 0;
        this.f_startTime := jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper);
        IF jr_exc # NIL THEN RETURN END;
END m_start_0__p_rV;
PROCEDURE (VAR this: HudTimerDesc) m_get_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_hundredthTime;
    RETURN 0;
END m_get_0__p_rJ;
PROCEDURE (VAR this: HudTimerDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_lastLowerTime: LONGINT;
    l_currentTime: LONGINT;
BEGIN
        l_lastLowerTime := this.f_hundredthTime;
        l_currentTime := ((((this.f_modifier + jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper))) - this.f_startTime));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_currentTime < 0) THEN
            l_currentTime := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_hundredthTime := jr_ldiv(l_currentTime, 100);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_hundredthTime >= this.f_maxTime) THEN
            IF (this.f_startTime > 0) THEN
                this.f_hundrethsString := this.f_MAX;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_lastLowerTime # this.f_hundredthTime) THEN
            this.f_hundrethsString := jm_getCharArray_1__hI__cPrimitiveLongUtil(this.f_primitiveLongUtil, jr_l2i(this.f_hundredthTime));
            IF jr_exc # NIL THEN RETURN END;
            this.f_totalDigits := jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(this.f_primitiveLongUtil);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: HudTimerDesc) m_reduce_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_modifier := (this.f_modifier - l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_reduce_1__pI_rV;
PROCEDURE (VAR this: HudTimerDesc) m_add_1__pI_rV*(l_value: INTEGER), EXTENSIBLE;
BEGIN
        this.f_modifier := (this.f_modifier + l_value);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pI_rV;
PROCEDURE (VAR this: HudTimerDesc) m_getTimeChars_0__p_rAC*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_hundrethsString;
    RETURN NIL;
END m_getTimeChars_0__p_rAC;
PROCEDURE (VAR this: HudTimerDesc) m_getCurrentTotalDigits_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalDigits;
    RETURN 0;
END m_getCurrentTotalDigits_0__p_rI;


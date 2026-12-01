(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass BottomLimiter extends Object*)
TYPE
  BottomLimiter* = POINTER TO BottomLimiterDesc;
  BottomLimiterDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_bottom*: INTEGER;
    f_deltaY*: INTEGER;
    f_lower*: INTEGER;
    f_higher*: INTEGER;
  END;
VAR
  BottomLimiter__sinit: BOOLEAN;
  BottomLimiter__sv_instance*: Object;
PROCEDURE BottomLimiter__sget_instance*(): Object; BEGIN BottomLimiter__clinit(); RETURN BottomLimiter__sv_instance END BottomLimiter__sget_instance;
PROCEDURE BottomLimiter__sset_instance*(v: Object): Object; BEGIN BottomLimiter__clinit(); BottomLimiter__sv_instance := v; RETURN v END BottomLimiter__sset_instance;
PROCEDURE BottomLimiter__clinit*();
BEGIN
    IF BottomLimiter__sinit THEN RETURN END;
    BottomLimiter__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BottomLimiter__sv_instance := BottomLimiter__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BottomLimiter__clinit;
PROCEDURE BottomLimiter__initFields*(this: BottomLimiter);
BEGIN
END BottomLimiter__initFields;
PROCEDURE BottomLimiter__s_getInstance_0__p*(): Object;
BEGIN
    BottomLimiter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BottomLimiter__sget_instance();
    RETURN NIL;
END BottomLimiter__s_getInstance_0__p;
PROCEDURE BottomLimiter__init_0__p*(this: BottomLimiter);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BottomLimiter__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BottomLimiter__init_0__p;
PROCEDURE BottomLimiter__new_0__p*(): Object;
  VAR this: BottomLimiter;
BEGIN
    BottomLimiter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BottomLimiter__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BottomLimiter__new_0__p;
PROCEDURE (VAR this: BottomLimiterDesc) m_init_2__pII_rV*(l_lower: INTEGER; l_higher: INTEGER), EXTENSIBLE;
BEGIN
        this.f_lower := l_lower;
        this.f_higher := l_higher;
END m_init_2__pII_rV;
PROCEDURE (VAR this: BottomLimiterDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_displayInfo: Object;
    l_gameAdState: Object;
BEGIN
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_gameAdState := jm_getCurrentInstance_0__h__cGameAdStateFactory(GameAdStateFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isShowingAt_0__h__cGameAdState(l_gameAdState) THEN
            this.f_deltaY := this.f_higher;
        ELSE
            this.f_deltaY := this.f_lower;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_bottom := (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - this.f_deltaY);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: BottomLimiterDesc) m_getDeltaY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_deltaY;
    RETURN 0;
END m_getDeltaY_0__p_rI;
PROCEDURE (VAR this: BottomLimiterDesc) m_getBottom_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_bottom;
    RETURN 0;
END m_getBottom_0__p_rI;


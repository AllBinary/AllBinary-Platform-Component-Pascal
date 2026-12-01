(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable*)

(*jclass GameTickDisplayInfoSingleton extends Object*)
TYPE
  GameTickDisplayInfoSingleton* = POINTER TO GameTickDisplayInfoSingletonDesc;
  GameTickDisplayInfoSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_displayInfoSingleton*: Object;
    f_lastWidth*: INTEGER;
    f_lastHeight*: INTEGER;
    f_lastHalfWidth*: INTEGER;
    f_lastHalfHeight*: INTEGER;
  END;
VAR
  GameTickDisplayInfoSingleton__sinit: BOOLEAN;
  GameTickDisplayInfoSingleton__sv_instance*: Object;
PROCEDURE GameTickDisplayInfoSingleton__sget_instance*(): Object; BEGIN GameTickDisplayInfoSingleton__clinit(); RETURN GameTickDisplayInfoSingleton__sv_instance END GameTickDisplayInfoSingleton__sget_instance;
PROCEDURE GameTickDisplayInfoSingleton__sset_instance*(v: Object): Object; BEGIN GameTickDisplayInfoSingleton__clinit(); GameTickDisplayInfoSingleton__sv_instance := v; RETURN v END GameTickDisplayInfoSingleton__sset_instance;
PROCEDURE GameTickDisplayInfoSingleton__clinit*();
BEGIN
    IF GameTickDisplayInfoSingleton__sinit THEN RETURN END;
    GameTickDisplayInfoSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameTickDisplayInfoSingleton__sv_instance := GameTickDisplayInfoSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameTickDisplayInfoSingleton__clinit;
PROCEDURE GameTickDisplayInfoSingleton__initFields*(this: GameTickDisplayInfoSingleton);
BEGIN
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastWidth := jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastHeight := jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastHalfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastHalfHeight := jm_getLastHalfHeight_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
    IF jr_exc # NIL THEN RETURN END;
END GameTickDisplayInfoSingleton__initFields;
PROCEDURE GameTickDisplayInfoSingleton__init_0__p*(this: GameTickDisplayInfoSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameTickDisplayInfoSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameTickDisplayInfoSingleton__init_0__p;
PROCEDURE GameTickDisplayInfoSingleton__new_0__p*(): Object;
  VAR this: GameTickDisplayInfoSingleton;
BEGIN
    GameTickDisplayInfoSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameTickDisplayInfoSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameTickDisplayInfoSingleton__new_0__p;
PROCEDURE GameTickDisplayInfoSingleton__s_getInstance_0__p*(): Object;
BEGIN
    GameTickDisplayInfoSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameTickDisplayInfoSingleton__sget_instance();
    RETURN NIL;
END GameTickDisplayInfoSingleton__s_getInstance_0__p;
PROCEDURE (VAR this: GameTickDisplayInfoSingletonDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_lastWidth := jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastHeight := jm_getLastHeight_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastHalfWidth := jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastHalfHeight := jm_getLastHalfHeight_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: GameTickDisplayInfoSingletonDesc) m_getLastWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastWidth;
    RETURN 0;
END m_getLastWidth_0__p_rI;
PROCEDURE (VAR this: GameTickDisplayInfoSingletonDesc) m_getLastHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastHeight;
    RETURN 0;
END m_getLastHeight_0__p_rI;
PROCEDURE (VAR this: GameTickDisplayInfoSingletonDesc) m_getLastHalfWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastHalfWidth;
    RETURN 0;
END m_getLastHalfWidth_0__p_rI;
PROCEDURE (VAR this: GameTickDisplayInfoSingletonDesc) m_getLastHalfHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastHalfHeight;
    RETURN 0;
END m_getLastHalfHeight_0__p_rI;


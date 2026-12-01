(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.multiplayer.layer*)

(*jclass MultiplayerBehavior extends Object*)
TYPE
  MultiplayerBehavior* = POINTER TO MultiplayerBehaviorDesc;
  MultiplayerBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MultiplayerBehavior__sinit: BOOLEAN;
  MultiplayerBehavior__sv_NULL_MULTIPLAYER_BEHAVIOR*: Object;
PROCEDURE MultiplayerBehavior__sget_NULL_MULTIPLAYER_BEHAVIOR*(): Object; BEGIN MultiplayerBehavior__clinit(); RETURN MultiplayerBehavior__sv_NULL_MULTIPLAYER_BEHAVIOR END MultiplayerBehavior__sget_NULL_MULTIPLAYER_BEHAVIOR;
PROCEDURE MultiplayerBehavior__sset_NULL_MULTIPLAYER_BEHAVIOR*(v: Object): Object; BEGIN MultiplayerBehavior__clinit(); MultiplayerBehavior__sv_NULL_MULTIPLAYER_BEHAVIOR := v; RETURN v END MultiplayerBehavior__sset_NULL_MULTIPLAYER_BEHAVIOR;
PROCEDURE MultiplayerBehavior__clinit*();
BEGIN
    IF MultiplayerBehavior__sinit THEN RETURN END;
    MultiplayerBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MultiplayerBehavior__sv_NULL_MULTIPLAYER_BEHAVIOR := MultiplayerBehavior__new_1__hT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END MultiplayerBehavior__clinit;
PROCEDURE MultiplayerBehavior__initFields*(this: MultiplayerBehavior);
BEGIN
END MultiplayerBehavior__initFields;
PROCEDURE MultiplayerBehavior__init_1__pT*(this: MultiplayerBehavior; l_username: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultiplayerBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultiplayerBehavior__init_1__pT;
PROCEDURE MultiplayerBehavior__new_1__pT*(l_username: Object): Object;
  VAR this: MultiplayerBehavior;
BEGIN
    MultiplayerBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultiplayerBehavior__init_1__pT(this, l_username);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultiplayerBehavior__new_1__pT;
PROCEDURE (VAR this: MultiplayerBehaviorDesc) m_startTick_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_startTick_0__p_rV;
PROCEDURE (VAR this: MultiplayerBehaviorDesc) m_endTick_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_endTick_0__p_rV;
PROCEDURE (VAR this: MultiplayerBehaviorDesc) m_getApproximateElapsed_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getApproximateElapsed_0__p_rJ;


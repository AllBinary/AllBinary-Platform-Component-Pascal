(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping*)

(*jclass GameInputMapping extends Object*)
TYPE
  GameInputMapping* = POINTER TO GameInputMappingDesc;
  GameInputMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_gameKey*: Object;
  END;
VAR
  GameInputMapping__sinit: BOOLEAN;
PROCEDURE GameInputMapping__clinit*();
BEGIN
    IF GameInputMapping__sinit THEN RETURN END;
    GameInputMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMapping__clinit;
PROCEDURE GameInputMapping__initFields*(this: GameInputMapping);
BEGIN
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameKey := GameKey__sget_NULL_GAME_KEY();
    IF jr_exc # NIL THEN RETURN END;
END GameInputMapping__initFields;
PROCEDURE GameInputMapping__init_2__pTO*(this: GameInputMapping; l_name: Object; l_gameKey: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        GameInputMapping__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        GameInputMapping__u_setGameKey_1__hO(this, l_gameKey);
        IF jr_exc # NIL THEN RETURN END;
END GameInputMapping__init_2__pTO;
PROCEDURE GameInputMapping__new_2__pTO*(l_name: Object; l_gameKey: Object): Object;
  VAR this: GameInputMapping;
BEGIN
    GameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputMapping__init_2__pTO(this, l_name, l_gameKey);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputMapping__new_2__pTO;
PROCEDURE (VAR this: GameInputMappingDesc) m_setGameKey_1__pO_rV*(l_gameKey: Object), EXTENSIBLE;
BEGIN
        this.f_gameKey := l_gameKey;
END m_setGameKey_1__pO_rV;
PROCEDURE (VAR this: GameInputMappingDesc) m_getGameKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameKey;
    RETURN NIL;
END m_getGameKey_0__p_rO;
PROCEDURE (VAR this: GameInputMappingDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: GameInputMappingDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;


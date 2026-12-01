(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass NormalJ2MEDefaultGameInputMapping extends PersistentInputMapping*)
TYPE
  NormalJ2MEDefaultGameInputMapping* = POINTER TO NormalJ2MEDefaultGameInputMappingDesc;
  NormalJ2MEDefaultGameInputMappingDesc* = EXTENSIBLE RECORD (PersistentInputMappingDesc)
  END;
VAR
  NormalJ2MEDefaultGameInputMapping__sinit: BOOLEAN;
PROCEDURE NormalJ2MEDefaultGameInputMapping__clinit*();
BEGIN
    IF NormalJ2MEDefaultGameInputMapping__sinit THEN RETURN END;
    NormalJ2MEDefaultGameInputMapping__sinit := TRUE;
    PersistentInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NormalJ2MEDefaultGameInputMapping__clinit;
PROCEDURE NormalJ2MEDefaultGameInputMapping__initFields*(this: NormalJ2MEDefaultGameInputMapping);
BEGIN
END NormalJ2MEDefaultGameInputMapping__initFields;
PROCEDURE NormalJ2MEDefaultGameInputMapping__init_0__p*(this: NormalJ2MEDefaultGameInputMapping);
  VAR
    l_inputToGameKeyMapping: Object;
    l_gameKeyFactory: Object;
BEGIN
        PersistentInputMapping__init_1__hT(this, jgetf_DEFAULT_INPUT_MAPPING_RECORD_ID__cGamePersistanceStrings(GamePersistanceStrings__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        NormalJ2MEDefaultGameInputMapping__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_inputToGameKeyMapping := NormalJ2MEDefaultGameInputMapping__u_getInputMapping_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        l_gameKeyFactory := GameKeyFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_UP__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM2__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_LEFT__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM4__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_RIGHT__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM6__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_DOWN__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM8__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM1__cGameKeyFactory(l_gameKeyFactory), jgetf_GAME_A__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM3__cGameKeyFactory(l_gameKeyFactory), jgetf_GAME_B__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM7__cGameKeyFactory(l_gameKeyFactory), jgetf_GAME_C__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM9__cGameKeyFactory(l_gameKeyFactory), jgetf_GAME_D__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_LEVEL_DOWN__cGameKeyFactory(l_gameKeyFactory), jgetf_LEVEL_DOWN__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_LEVEL_UP__cGameKeyFactory(l_gameKeyFactory), jgetf_LEVEL_UP__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_UP__cGameKeyFactory(l_gameKeyFactory), jgetf_UP__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_DOWN__cGameKeyFactory(l_gameKeyFactory), jgetf_DOWN__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_LEFT__cGameKeyFactory(l_gameKeyFactory), jgetf_LEFT__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_RIGHT__cGameKeyFactory(l_gameKeyFactory), jgetf_RIGHT__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_POUND__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_POUND__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_STAR__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_STAR__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM1__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM1__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM3__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM3__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM5__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM5__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM7__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM7__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM9__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM9__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM0__cGameKeyFactory(l_gameKeyFactory), jgetf_KEY_NUM0__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_2__hOO__cInputToGameKeyMapping(l_inputToGameKeyMapping, jgetf_KEY_NUM1__cGameKeyFactory(l_gameKeyFactory), jgetf_FIRE__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
END NormalJ2MEDefaultGameInputMapping__init_0__p;
PROCEDURE NormalJ2MEDefaultGameInputMapping__new_0__p*(): Object;
  VAR this: NormalJ2MEDefaultGameInputMapping;
BEGIN
    NormalJ2MEDefaultGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NormalJ2MEDefaultGameInputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NormalJ2MEDefaultGameInputMapping__new_0__p;


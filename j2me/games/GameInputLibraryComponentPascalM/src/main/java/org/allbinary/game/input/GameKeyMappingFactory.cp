(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameKeyMappingFactory extends Object*)
TYPE
  GameKeyMappingFactory* = POINTER TO GameKeyMappingFactoryDesc;
  GameKeyMappingFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_intKeyToGameKey*: JObjArray;
  END;
VAR
  GameKeyMappingFactory__sinit: BOOLEAN;
  GameKeyMappingFactory__sv_instance*: Object;
PROCEDURE GameKeyMappingFactory__sget_instance*(): Object; BEGIN GameKeyMappingFactory__clinit(); RETURN GameKeyMappingFactory__sv_instance END GameKeyMappingFactory__sget_instance;
PROCEDURE GameKeyMappingFactory__sset_instance*(v: Object): Object; BEGIN GameKeyMappingFactory__clinit(); GameKeyMappingFactory__sv_instance := v; RETURN v END GameKeyMappingFactory__sset_instance;
PROCEDURE GameKeyMappingFactory__clinit*();
BEGIN
    IF GameKeyMappingFactory__sinit THEN RETURN END;
    GameKeyMappingFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameKeyMappingFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameKeyMappingFactory__clinit;
PROCEDURE GameKeyMappingFactory__initFields*(this: GameKeyMappingFactory);
BEGIN
    this.f_intKeyToGameKey := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END GameKeyMappingFactory__initFields;
PROCEDURE GameKeyMappingFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameKeyMappingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (GameKeyMappingFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(GameKeyMappingFactory__sget_instance(), GameKeyMappingFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GameKeyMappingFactory(GameKeyMappingFactory__sget_instance());
    RETURN NIL;
END GameKeyMappingFactory__s_getInstance_0__p;
PROCEDURE GameKeyMappingFactory__init_0__p*(this: GameKeyMappingFactory);
  VAR
    l_gameKeyFactory: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameKeyMappingFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_gameKeyFactory := GameKeyFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_NONE__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_UP__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_DOWN__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_LEFT__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_RIGHT__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_POUND__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_STAR__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM0__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM1__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM2__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM3__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM4__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM5__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM6__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM7__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM8__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_KEY_NUM9__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_GAME_A__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_GAME_B__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_GAME_C__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_GAME_D__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_FIRE__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_LEVEL_DOWN__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
        GameKeyMappingFactory__u_setGameKey_1__hO(this, jgetf_LEVEL_UP__cGameKeyFactory(l_gameKeyFactory));
        IF jr_exc # NIL THEN RETURN END;
END GameKeyMappingFactory__init_0__p;
PROCEDURE GameKeyMappingFactory__new_0__p*(): Object;
  VAR this: GameKeyMappingFactory;
BEGIN
    GameKeyMappingFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameKeyMappingFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameKeyMappingFactory__new_0__p;
PROCEDURE (VAR this: GameKeyMappingFactoryDesc) m_getGameKey_1__pI_rO*(l_key: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_intKeyToGameKey.a[l_key];
    RETURN NIL;
END m_getGameKey_1__pI_rO;
PROCEDURE (VAR this: GameKeyMappingFactoryDesc) m_setGameKey_1__pO_rV*(l_gameKey: Object), EXTENSIBLE;
BEGIN
        this.f_intKeyToGameKey.a[jm_getId_0__h__cGameKey(l_gameKey)] := l_gameKey;
        IF jr_exc # NIL THEN RETURN END;
END m_setGameKey_1__pO_rV;


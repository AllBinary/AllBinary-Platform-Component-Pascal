(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass GameTypeFactory extends Object*)
TYPE
  GameTypeFactory* = POINTER TO GameTypeFactoryDesc;
  GameTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_GAME_TYPE_ARRAY*: JObjArray;
    f_NONE*: Object;
    f_SINGLE_PLAYER*: Object;
    f_MULTI_PLAYER*: Object;
    f_BOT*: Object;
  END;
VAR
  GameTypeFactory__sinit: BOOLEAN;
  GameTypeFactory__sv_instance*: Object;
PROCEDURE GameTypeFactory__sget_instance*(): Object; BEGIN GameTypeFactory__clinit(); RETURN GameTypeFactory__sv_instance END GameTypeFactory__sget_instance;
PROCEDURE GameTypeFactory__sset_instance*(v: Object): Object; BEGIN GameTypeFactory__clinit(); GameTypeFactory__sv_instance := v; RETURN v END GameTypeFactory__sset_instance;
PROCEDURE GameTypeFactory__clinit*();
BEGIN
    IF GameTypeFactory__sinit THEN RETURN END;
    GameTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameTypeFactory__sv_instance := GameTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameTypeFactory__clinit;
PROCEDURE GameTypeFactory__initFields*(this: GameTypeFactory);
BEGIN
    this.f_NULL_GAME_TYPE_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NONE := GameType__new_1__hT(jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SINGLE_PLAYER := GameType__new_1__hT(jr_str("Single Player"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MULTI_PLAYER := GameType__new_1__hT(jr_str("Multi Player"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_BOT := GameType__new_1__hT(jr_str("Artificial Player"));
    IF jr_exc # NIL THEN RETURN END;
END GameTypeFactory__initFields;
PROCEDURE GameTypeFactory__init_0__p*(this: GameTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameTypeFactory__init_0__p;
PROCEDURE GameTypeFactory__new_0__p*(): Object;
  VAR this: GameTypeFactory;
BEGIN
    GameTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameTypeFactory__new_0__p;
PROCEDURE GameTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameTypeFactory__sget_instance();
    RETURN NIL;
END GameTypeFactory__s_getInstance_0__p;


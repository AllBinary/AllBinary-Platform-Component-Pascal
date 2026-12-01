(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass PlayerTypesFactory extends Object*)
TYPE
  PlayerTypesFactory* = POINTER TO PlayerTypesFactoryDesc;
  PlayerTypesFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PLAYER_TYPE_ONE*: Object;
    f_PLAYER_TYPE_TWO*: Object;
    f_PLAYER_TYPE_THREE*: Object;
  END;
VAR
  PlayerTypesFactory__sinit: BOOLEAN;
  PlayerTypesFactory__sv_SINGLETON*: Object;
PROCEDURE PlayerTypesFactory__sget_SINGLETON*(): Object; BEGIN PlayerTypesFactory__clinit(); RETURN PlayerTypesFactory__sv_SINGLETON END PlayerTypesFactory__sget_SINGLETON;
PROCEDURE PlayerTypesFactory__sset_SINGLETON*(v: Object): Object; BEGIN PlayerTypesFactory__clinit(); PlayerTypesFactory__sv_SINGLETON := v; RETURN v END PlayerTypesFactory__sset_SINGLETON;
PROCEDURE PlayerTypesFactory__clinit*();
BEGIN
    IF PlayerTypesFactory__sinit THEN RETURN END;
    PlayerTypesFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PlayerTypesFactory__sv_SINGLETON := PlayerTypesFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PlayerTypesFactory__clinit;
PROCEDURE PlayerTypesFactory__initFields*(this: PlayerTypesFactory);
BEGIN
    this.f_PLAYER_TYPE_ONE := PlayerType__new_2__hTI(jr_str("Player Type One"), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PLAYER_TYPE_TWO := PlayerType__new_2__hTI(jr_str("Player Type Two"), 1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PLAYER_TYPE_THREE := PlayerType__new_2__hTI(jr_str("Player Type Three"), 2);
    IF jr_exc # NIL THEN RETURN END;
END PlayerTypesFactory__initFields;
PROCEDURE PlayerTypesFactory__init_0__p*(this: PlayerTypesFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayerTypesFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlayerTypesFactory__init_0__p;
PROCEDURE PlayerTypesFactory__new_0__p*(): Object;
  VAR this: PlayerTypesFactory;
BEGIN
    PlayerTypesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayerTypesFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayerTypesFactory__new_0__p;
PROCEDURE PlayerTypesFactory__s_getInstance_0__p*(): Object;
BEGIN
    PlayerTypesFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PlayerTypesFactory__sget_SINGLETON();
    RETURN NIL;
END PlayerTypesFactory__s_getInstance_0__p;


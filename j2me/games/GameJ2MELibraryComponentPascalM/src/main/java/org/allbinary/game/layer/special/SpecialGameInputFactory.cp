(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialGameInputFactory extends Object*)
TYPE
  SpecialGameInputFactory* = POINTER TO SpecialGameInputFactoryDesc;
  SpecialGameInputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SpecialGameInputFactory__sinit: BOOLEAN;
  SpecialGameInputFactory__sv_NO_SPECIAL_GAME_INPUT*: Object;
PROCEDURE SpecialGameInputFactory__sget_NO_SPECIAL_GAME_INPUT*(): Object; BEGIN SpecialGameInputFactory__clinit(); RETURN SpecialGameInputFactory__sv_NO_SPECIAL_GAME_INPUT END SpecialGameInputFactory__sget_NO_SPECIAL_GAME_INPUT;
PROCEDURE SpecialGameInputFactory__sset_NO_SPECIAL_GAME_INPUT*(v: Object): Object; BEGIN SpecialGameInputFactory__clinit(); SpecialGameInputFactory__sv_NO_SPECIAL_GAME_INPUT := v; RETURN v END SpecialGameInputFactory__sset_NO_SPECIAL_GAME_INPUT;
PROCEDURE SpecialGameInputFactory__clinit*();
BEGIN
    IF SpecialGameInputFactory__sinit THEN RETURN END;
    SpecialGameInputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SpecialGameInputFactory__sv_NO_SPECIAL_GAME_INPUT := SpecialGameInput__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SpecialGameInputFactory__clinit;
PROCEDURE SpecialGameInputFactory__initFields*(this: SpecialGameInputFactory);
BEGIN
END SpecialGameInputFactory__initFields;
PROCEDURE SpecialGameInputFactory__init_0__p*(this: SpecialGameInputFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialGameInputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SpecialGameInputFactory__init_0__p;
PROCEDURE SpecialGameInputFactory__new_0__p*(): Object;
  VAR this: SpecialGameInputFactory;
BEGIN
    SpecialGameInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialGameInputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialGameInputFactory__new_0__p;


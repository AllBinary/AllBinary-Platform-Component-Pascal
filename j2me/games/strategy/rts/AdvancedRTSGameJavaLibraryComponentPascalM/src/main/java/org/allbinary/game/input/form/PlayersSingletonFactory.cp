(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass PlayersSingletonFactory extends Object*)
TYPE
  PlayersSingletonFactory* = POINTER TO PlayersSingletonFactoryDesc;
  PlayersSingletonFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PlayersSingletonFactory__sinit: BOOLEAN;
  PlayersSingletonFactory__sv_total*: INTEGER;
PROCEDURE PlayersSingletonFactory__sget_total*(): INTEGER; BEGIN PlayersSingletonFactory__clinit(); RETURN PlayersSingletonFactory__sv_total END PlayersSingletonFactory__sget_total;
PROCEDURE PlayersSingletonFactory__sset_total*(v: INTEGER): INTEGER; BEGIN PlayersSingletonFactory__clinit(); PlayersSingletonFactory__sv_total := v; RETURN v END PlayersSingletonFactory__sset_total;
PROCEDURE PlayersSingletonFactory__clinit*();
BEGIN
    IF PlayersSingletonFactory__sinit THEN RETURN END;
    PlayersSingletonFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlayersSingletonFactory__clinit;
PROCEDURE PlayersSingletonFactory__initFields*(this: PlayersSingletonFactory);
BEGIN
END PlayersSingletonFactory__initFields;
PROCEDURE PlayersSingletonFactory__init_0__p*(this: PlayersSingletonFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlayersSingletonFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlayersSingletonFactory__init_0__p;
PROCEDURE PlayersSingletonFactory__new_0__p*(): Object;
  VAR this: PlayersSingletonFactory;
BEGIN
    PlayersSingletonFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlayersSingletonFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlayersSingletonFactory__new_0__p;


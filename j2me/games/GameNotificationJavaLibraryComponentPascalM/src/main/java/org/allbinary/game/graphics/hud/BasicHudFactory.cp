(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.graphics.hud*)

(*jclass BasicHudFactory extends Object*)
TYPE
  BasicHudFactory* = POINTER TO BasicHudFactoryDesc;
  BasicHudFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DIRECTION_EXCEPTION*: Object;
    f_VERTICAL*: INTEGER;
    f_HORIZONTAL*: INTEGER;
    f_BOTTOMLEFT*: INTEGER;
    f_BOTTOMRIGHT*: INTEGER;
    f_TOPLEFT*: INTEGER;
    f_TOPRIGHT*: INTEGER;
    f_BOTTOMCENTER*: INTEGER;
    f_TOPCENTER*: INTEGER;
    f_ABSOLUTE*: INTEGER;
  END;
VAR
  BasicHudFactory__sinit: BOOLEAN;
  BasicHudFactory__sv_instance*: Object;
PROCEDURE BasicHudFactory__sget_instance*(): Object; BEGIN BasicHudFactory__clinit(); RETURN BasicHudFactory__sv_instance END BasicHudFactory__sget_instance;
PROCEDURE BasicHudFactory__sset_instance*(v: Object): Object; BEGIN BasicHudFactory__clinit(); BasicHudFactory__sv_instance := v; RETURN v END BasicHudFactory__sset_instance;
PROCEDURE BasicHudFactory__clinit*();
BEGIN
    IF BasicHudFactory__sinit THEN RETURN END;
    BasicHudFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicHudFactory__sv_instance := BasicHudFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicHudFactory__clinit;
PROCEDURE BasicHudFactory__initFields*(this: BasicHudFactory);
BEGIN
    this.f_DIRECTION_EXCEPTION := jr_str("Only Horizontal Direction is Allowed Currently");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERTICAL := 0;
    this.f_HORIZONTAL := 1;
    this.f_BOTTOMLEFT := 0;
    this.f_BOTTOMRIGHT := 1;
    this.f_TOPLEFT := 2;
    this.f_TOPRIGHT := 3;
    this.f_BOTTOMCENTER := 4;
    this.f_TOPCENTER := 5;
    this.f_ABSOLUTE := 6;
END BasicHudFactory__initFields;
PROCEDURE BasicHudFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicHudFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicHudFactory__sget_instance();
    RETURN NIL;
END BasicHudFactory__s_getInstance_0__p;
PROCEDURE BasicHudFactory__init_0__p*(this: BasicHudFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicHudFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicHudFactory__init_0__p;
PROCEDURE BasicHudFactory__new_0__p*(): Object;
  VAR this: BasicHudFactory;
BEGIN
    BasicHudFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicHudFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicHudFactory__new_0__p;


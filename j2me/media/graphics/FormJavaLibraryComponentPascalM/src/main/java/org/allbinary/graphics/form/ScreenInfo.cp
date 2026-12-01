(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScreenInfo extends Object*)
TYPE
  ScreenInfo* = POINTER TO ScreenInfoDesc;
  ScreenInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SMALL_WIDTH*: INTEGER;
    f_SMALL_HEIGHT*: INTEGER;
    f_MEDIUM_WIDTH*: INTEGER;
    f_MEDIUM_HEIGHT*: INTEGER;
  END;
VAR
  ScreenInfo__sinit: BOOLEAN;
  ScreenInfo__sv_instance*: Object;
PROCEDURE ScreenInfo__sget_instance*(): Object; BEGIN ScreenInfo__clinit(); RETURN ScreenInfo__sv_instance END ScreenInfo__sget_instance;
PROCEDURE ScreenInfo__sset_instance*(v: Object): Object; BEGIN ScreenInfo__clinit(); ScreenInfo__sv_instance := v; RETURN v END ScreenInfo__sset_instance;
PROCEDURE ScreenInfo__clinit*();
BEGIN
    IF ScreenInfo__sinit THEN RETURN END;
    ScreenInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScreenInfo__sv_instance := ScreenInfo__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenInfo__clinit;
PROCEDURE ScreenInfo__initFields*(this: ScreenInfo);
BEGIN
    this.f_SMALL_WIDTH := 320;
    this.f_SMALL_HEIGHT := 240;
    this.f_MEDIUM_WIDTH := 800;
    this.f_MEDIUM_HEIGHT := 600;
END ScreenInfo__initFields;
PROCEDURE ScreenInfo__init_0__p*(this: ScreenInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenInfo__init_0__p;
PROCEDURE ScreenInfo__new_0__p*(): Object;
  VAR this: ScreenInfo;
BEGIN
    ScreenInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenInfo__new_0__p;
PROCEDURE ScreenInfo__s_getInstance_0__p*(): Object;
BEGIN
    ScreenInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScreenInfo__sget_instance();
    RETURN NIL;
END ScreenInfo__s_getInstance_0__p;


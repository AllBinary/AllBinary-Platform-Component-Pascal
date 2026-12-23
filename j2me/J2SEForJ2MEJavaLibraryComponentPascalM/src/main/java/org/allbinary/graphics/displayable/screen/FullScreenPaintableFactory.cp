(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass FullScreenPaintableFactory extends Object*)
TYPE
  FullScreenPaintableFactory* = POINTER TO FullScreenPaintableFactoryDesc;
  FullScreenPaintableFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_paintable*: Object;
  END;
VAR
  FullScreenPaintableFactory__sinit: BOOLEAN;
  FullScreenPaintableFactory__sv_instance*: Object;
PROCEDURE FullScreenPaintableFactory__sget_instance*(): Object; BEGIN FullScreenPaintableFactory__clinit(); RETURN FullScreenPaintableFactory__sv_instance END FullScreenPaintableFactory__sget_instance;
PROCEDURE FullScreenPaintableFactory__sset_instance*(v: Object): Object; BEGIN FullScreenPaintableFactory__clinit(); FullScreenPaintableFactory__sv_instance := v; RETURN v END FullScreenPaintableFactory__sset_instance;
PROCEDURE FullScreenPaintableFactory__clinit*();
BEGIN
    IF FullScreenPaintableFactory__sinit THEN RETURN END;
    FullScreenPaintableFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FullScreenPaintableFactory__sv_instance := FullScreenPaintableFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FullScreenPaintableFactory__clinit;
PROCEDURE FullScreenPaintableFactory__initFields*(this: FullScreenPaintableFactory);
BEGIN
    this.f_paintable := FullScreenPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FullScreenPaintableFactory__initFields;
PROCEDURE FullScreenPaintableFactory__init_0__p*(this: FullScreenPaintableFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FullScreenPaintableFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FullScreenPaintableFactory__init_0__p;
PROCEDURE FullScreenPaintableFactory__new_0__p*(): Object;
  VAR this: FullScreenPaintableFactory;
BEGIN
    FullScreenPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FullScreenPaintableFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FullScreenPaintableFactory__new_0__p;
PROCEDURE FullScreenPaintableFactory__s_getInstance_0__p*(): Object;
BEGIN
    FullScreenPaintableFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FullScreenPaintableFactory__sget_instance();
    RETURN NIL;
END FullScreenPaintableFactory__s_getInstance_0__p;


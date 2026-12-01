(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.time*)

(*jclass RendererInitializedStupidTimerFactory extends Object*)
TYPE
  RendererInitializedStupidTimerFactory* = POINTER TO RendererInitializedStupidTimerFactoryDesc;
  RendererInitializedStupidTimerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RendererInitializedStupidTimerFactory__sinit: BOOLEAN;
  RendererInitializedStupidTimerFactory__sv_instance*: Object;
PROCEDURE RendererInitializedStupidTimerFactory__sget_instance*(): Object; BEGIN RendererInitializedStupidTimerFactory__clinit(); RETURN RendererInitializedStupidTimerFactory__sv_instance END RendererInitializedStupidTimerFactory__sget_instance;
PROCEDURE RendererInitializedStupidTimerFactory__sset_instance*(v: Object): Object; BEGIN RendererInitializedStupidTimerFactory__clinit(); RendererInitializedStupidTimerFactory__sv_instance := v; RETURN v END RendererInitializedStupidTimerFactory__sset_instance;
PROCEDURE RendererInitializedStupidTimerFactory__clinit*();
BEGIN
    IF RendererInitializedStupidTimerFactory__sinit THEN RETURN END;
    RendererInitializedStupidTimerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RendererInitializedStupidTimerFactory__sv_instance := StupidTimer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RendererInitializedStupidTimerFactory__clinit;
PROCEDURE RendererInitializedStupidTimerFactory__initFields*(this: RendererInitializedStupidTimerFactory);
BEGIN
END RendererInitializedStupidTimerFactory__initFields;
PROCEDURE RendererInitializedStupidTimerFactory__init_0__p*(this: RendererInitializedStupidTimerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RendererInitializedStupidTimerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RendererInitializedStupidTimerFactory__init_0__p;
PROCEDURE RendererInitializedStupidTimerFactory__new_0__p*(): Object;
  VAR this: RendererInitializedStupidTimerFactory;
BEGIN
    RendererInitializedStupidTimerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RendererInitializedStupidTimerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RendererInitializedStupidTimerFactory__new_0__p;
PROCEDURE RendererInitializedStupidTimerFactory__s_getInstance_0__p*(): Object;
BEGIN
    RendererInitializedStupidTimerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RendererInitializedStupidTimerFactory__sget_instance();
    RETURN NIL;
END RendererInitializedStupidTimerFactory__s_getInstance_0__p;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ScreenCaptureNoneFactory extends Object*)
TYPE
  ScreenCaptureNoneFactory* = POINTER TO ScreenCaptureNoneFactoryDesc;
  ScreenCaptureNoneFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScreenCaptureNoneFactory__sinit: BOOLEAN;
  ScreenCaptureNoneFactory__sv_instance*: Object;
PROCEDURE ScreenCaptureNoneFactory__sget_instance*(): Object; BEGIN ScreenCaptureNoneFactory__clinit(); RETURN ScreenCaptureNoneFactory__sv_instance END ScreenCaptureNoneFactory__sget_instance;
PROCEDURE ScreenCaptureNoneFactory__sset_instance*(v: Object): Object; BEGIN ScreenCaptureNoneFactory__clinit(); ScreenCaptureNoneFactory__sv_instance := v; RETURN v END ScreenCaptureNoneFactory__sset_instance;
PROCEDURE ScreenCaptureNoneFactory__clinit*();
BEGIN
    IF ScreenCaptureNoneFactory__sinit THEN RETURN END;
    ScreenCaptureNoneFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScreenCaptureNoneFactory__sv_instance := ScreenCapture__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenCaptureNoneFactory__clinit;
PROCEDURE ScreenCaptureNoneFactory__initFields*(this: ScreenCaptureNoneFactory);
BEGIN
END ScreenCaptureNoneFactory__initFields;
PROCEDURE ScreenCaptureNoneFactory__init_0__p*(this: ScreenCaptureNoneFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenCaptureNoneFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenCaptureNoneFactory__init_0__p;
PROCEDURE ScreenCaptureNoneFactory__new_0__p*(): Object;
  VAR this: ScreenCaptureNoneFactory;
BEGIN
    ScreenCaptureNoneFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenCaptureNoneFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenCaptureNoneFactory__new_0__p;
PROCEDURE ScreenCaptureNoneFactory__s_getInstance_0__p*(): Object;
BEGIN
    ScreenCaptureNoneFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScreenCaptureNoneFactory__sget_instance();
    RETURN NIL;
END ScreenCaptureNoneFactory__s_getInstance_0__p;


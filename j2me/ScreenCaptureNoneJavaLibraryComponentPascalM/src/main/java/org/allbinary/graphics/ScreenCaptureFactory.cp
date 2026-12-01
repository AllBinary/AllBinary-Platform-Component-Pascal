(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ScreenCaptureFactory extends Object*)
TYPE
  ScreenCaptureFactory* = POINTER TO ScreenCaptureFactoryDesc;
  ScreenCaptureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScreenCaptureFactory__sinit: BOOLEAN;
  ScreenCaptureFactory__sv_instance*: Object;
PROCEDURE ScreenCaptureFactory__sget_instance*(): Object; BEGIN ScreenCaptureFactory__clinit(); RETURN ScreenCaptureFactory__sv_instance END ScreenCaptureFactory__sget_instance;
PROCEDURE ScreenCaptureFactory__sset_instance*(v: Object): Object; BEGIN ScreenCaptureFactory__clinit(); ScreenCaptureFactory__sv_instance := v; RETURN v END ScreenCaptureFactory__sset_instance;
PROCEDURE ScreenCaptureFactory__clinit*();
BEGIN
    IF ScreenCaptureFactory__sinit THEN RETURN END;
    ScreenCaptureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScreenCaptureFactory__sv_instance := ScreenCaptureNoneFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenCaptureFactory__clinit;
PROCEDURE ScreenCaptureFactory__initFields*(this: ScreenCaptureFactory);
BEGIN
END ScreenCaptureFactory__initFields;
PROCEDURE ScreenCaptureFactory__init_0__p*(this: ScreenCaptureFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenCaptureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenCaptureFactory__init_0__p;
PROCEDURE ScreenCaptureFactory__new_0__p*(): Object;
  VAR this: ScreenCaptureFactory;
BEGIN
    ScreenCaptureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenCaptureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenCaptureFactory__new_0__p;
PROCEDURE ScreenCaptureFactory__s_getInstance_0__p*(): Object;
BEGIN
    ScreenCaptureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScreenCaptureFactory__sget_instance();
    RETURN NIL;
END ScreenCaptureFactory__s_getInstance_0__p;


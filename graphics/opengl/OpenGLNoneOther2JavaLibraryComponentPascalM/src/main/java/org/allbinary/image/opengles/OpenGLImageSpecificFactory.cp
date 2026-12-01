(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLImageSpecificFactory extends Object*)
TYPE
  OpenGLImageSpecificFactory* = POINTER TO OpenGLImageSpecificFactoryDesc;
  OpenGLImageSpecificFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_updating*: BOOLEAN;
  END;
VAR
  OpenGLImageSpecificFactory__sinit: BOOLEAN;
  OpenGLImageSpecificFactory__sv_instance*: Object;
PROCEDURE OpenGLImageSpecificFactory__sget_instance*(): Object; BEGIN OpenGLImageSpecificFactory__clinit(); RETURN OpenGLImageSpecificFactory__sv_instance END OpenGLImageSpecificFactory__sget_instance;
PROCEDURE OpenGLImageSpecificFactory__sset_instance*(v: Object): Object; BEGIN OpenGLImageSpecificFactory__clinit(); OpenGLImageSpecificFactory__sv_instance := v; RETURN v END OpenGLImageSpecificFactory__sset_instance;
PROCEDURE OpenGLImageSpecificFactory__clinit*();
BEGIN
    IF OpenGLImageSpecificFactory__sinit THEN RETURN END;
    OpenGLImageSpecificFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLImageSpecificFactory__sv_instance := OpenGLImageSpecificFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageSpecificFactory__clinit;
PROCEDURE OpenGLImageSpecificFactory__initFields*(this: OpenGLImageSpecificFactory);
BEGIN
    this.f_updating := FALSE;
END OpenGLImageSpecificFactory__initFields;
PROCEDURE OpenGLImageSpecificFactory__init_0__p*(this: OpenGLImageSpecificFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLImageSpecificFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageSpecificFactory__init_0__p;
PROCEDURE OpenGLImageSpecificFactory__new_0__p*(): Object;
  VAR this: OpenGLImageSpecificFactory;
BEGIN
    OpenGLImageSpecificFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLImageSpecificFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLImageSpecificFactory__new_0__p;
PROCEDURE OpenGLImageSpecificFactory__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLImageSpecificFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLImageSpecificFactory__sget_instance();
    RETURN NIL;
END OpenGLImageSpecificFactory__s_getInstance_0__p;


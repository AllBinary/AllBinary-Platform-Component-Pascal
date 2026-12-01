(* Generated Code Do Not Modify *)
(*jpackage org.platform.graphics*)

(*jclass OpenGLImageUtil extends OpenGLImageUtilBase*)
TYPE
  OpenGLImageUtil* = POINTER TO OpenGLImageUtilDesc;
  OpenGLImageUtilDesc* = EXTENSIBLE RECORD (OpenGLImageUtilBaseDesc)
  END;
VAR
  OpenGLImageUtil__sinit: BOOLEAN;
  OpenGLImageUtil__sv_instance*: Object;
PROCEDURE OpenGLImageUtil__sget_instance*(): Object; BEGIN OpenGLImageUtil__clinit(); RETURN OpenGLImageUtil__sv_instance END OpenGLImageUtil__sget_instance;
PROCEDURE OpenGLImageUtil__sset_instance*(v: Object): Object; BEGIN OpenGLImageUtil__clinit(); OpenGLImageUtil__sv_instance := v; RETURN v END OpenGLImageUtil__sset_instance;
PROCEDURE OpenGLImageUtil__clinit*();
BEGIN
    IF OpenGLImageUtil__sinit THEN RETURN END;
    OpenGLImageUtil__sinit := TRUE;
    OpenGLImageUtilBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLImageUtil__sv_instance := OpenGLImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageUtil__clinit;
PROCEDURE OpenGLImageUtil__initFields*(this: OpenGLImageUtil);
BEGIN
END OpenGLImageUtil__initFields;
PROCEDURE OpenGLImageUtil__init_0__p*(this: OpenGLImageUtil);
BEGIN
    OpenGLImageUtilBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageUtil__init_0__p;
PROCEDURE OpenGLImageUtil__new_0__p*(): Object;
  VAR this: OpenGLImageUtil;
BEGIN
    OpenGLImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLImageUtil__new_0__p;
PROCEDURE OpenGLImageUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLImageUtil__sget_instance();
    RETURN NIL;
END OpenGLImageUtil__s_getInstance_0__p;


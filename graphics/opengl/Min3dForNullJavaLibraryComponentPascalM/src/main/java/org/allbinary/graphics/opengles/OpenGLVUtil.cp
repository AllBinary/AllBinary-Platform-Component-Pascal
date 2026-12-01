(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLVUtil extends OpenGLVUtilBase*)
TYPE
  OpenGLVUtil* = POINTER TO OpenGLVUtilDesc;
  OpenGLVUtilDesc* = EXTENSIBLE RECORD (OpenGLVUtilBaseDesc)
  END;
VAR
  OpenGLVUtil__sinit: BOOLEAN;
  OpenGLVUtil__sv_instance*: Object;
PROCEDURE OpenGLVUtil__sget_instance*(): Object; BEGIN OpenGLVUtil__clinit(); RETURN OpenGLVUtil__sv_instance END OpenGLVUtil__sget_instance;
PROCEDURE OpenGLVUtil__sset_instance*(v: Object): Object; BEGIN OpenGLVUtil__clinit(); OpenGLVUtil__sv_instance := v; RETURN v END OpenGLVUtil__sset_instance;
PROCEDURE OpenGLVUtil__clinit*();
BEGIN
    IF OpenGLVUtil__sinit THEN RETURN END;
    OpenGLVUtil__sinit := TRUE;
    OpenGLVUtilBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLVUtil__sv_instance := OpenGLVUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLVUtil__clinit;
PROCEDURE OpenGLVUtil__initFields*(this: OpenGLVUtil);
BEGIN
END OpenGLVUtil__initFields;
PROCEDURE OpenGLVUtil__init_0__p*(this: OpenGLVUtil);
BEGIN
    OpenGLVUtilBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLVUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLVUtil__init_0__p;
PROCEDURE OpenGLVUtil__new_0__p*(): Object;
  VAR this: OpenGLVUtil;
BEGIN
    OpenGLVUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLVUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLVUtil__new_0__p;
PROCEDURE OpenGLVUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLVUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLVUtil__sget_instance();
    RETURN NIL;
END OpenGLVUtil__s_getInstance_0__p;


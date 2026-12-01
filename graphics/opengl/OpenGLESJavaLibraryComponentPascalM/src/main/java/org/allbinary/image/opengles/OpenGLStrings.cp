(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLStrings extends Object*)
TYPE
  OpenGLStrings* = POINTER TO OpenGLStringsDesc;
  OpenGLStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_GL_ERROR_LABEL*: Object;
    f_SET*: Object;
  END;
VAR
  OpenGLStrings__sinit: BOOLEAN;
  OpenGLStrings__sv_instance*: Object;
PROCEDURE OpenGLStrings__sget_instance*(): Object; BEGIN OpenGLStrings__clinit(); RETURN OpenGLStrings__sv_instance END OpenGLStrings__sget_instance;
PROCEDURE OpenGLStrings__sset_instance*(v: Object): Object; BEGIN OpenGLStrings__clinit(); OpenGLStrings__sv_instance := v; RETURN v END OpenGLStrings__sset_instance;
PROCEDURE OpenGLStrings__clinit*();
BEGIN
    IF OpenGLStrings__sinit THEN RETURN END;
    OpenGLStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLStrings__sv_instance := OpenGLStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLStrings__clinit;
PROCEDURE OpenGLStrings__initFields*(this: OpenGLStrings);
BEGIN
    this.f_GL_ERROR_LABEL := jr_str("GLError: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET := jr_str("set(GL10)");
    IF jr_exc # NIL THEN RETURN END;
END OpenGLStrings__initFields;
PROCEDURE OpenGLStrings__init_0__p*(this: OpenGLStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLStrings__init_0__p;
PROCEDURE OpenGLStrings__new_0__p*(): Object;
  VAR this: OpenGLStrings;
BEGIN
    OpenGLStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLStrings__new_0__p;
PROCEDURE OpenGLStrings__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLStrings__sget_instance();
    RETURN NIL;
END OpenGLStrings__s_getInstance_0__p;


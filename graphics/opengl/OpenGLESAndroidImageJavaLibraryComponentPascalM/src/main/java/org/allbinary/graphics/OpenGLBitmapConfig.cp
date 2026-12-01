(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass OpenGLBitmapConfig extends Object*)
TYPE
  OpenGLBitmapConfig* = POINTER TO OpenGLBitmapConfigDesc;
  OpenGLBitmapConfigDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_bitmapConfig*: Object;
  END;
VAR
  OpenGLBitmapConfig__sinit: BOOLEAN;
PROCEDURE OpenGLBitmapConfig__clinit*();
BEGIN
    IF OpenGLBitmapConfig__sinit THEN RETURN END;
    OpenGLBitmapConfig__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLBitmapConfig__clinit;
PROCEDURE OpenGLBitmapConfig__initFields*(this: OpenGLBitmapConfig);
BEGIN
END OpenGLBitmapConfig__initFields;
PROCEDURE OpenGLBitmapConfig__init_1__pO*(this: OpenGLBitmapConfig; l_bitmapConfig: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLBitmapConfig__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_bitmapConfig := l_bitmapConfig;
END OpenGLBitmapConfig__init_1__pO;
PROCEDURE OpenGLBitmapConfig__new_1__pO*(l_bitmapConfig: Object): Object;
  VAR this: OpenGLBitmapConfig;
BEGIN
    OpenGLBitmapConfig__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLBitmapConfig__init_1__pO(this, l_bitmapConfig);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLBitmapConfig__new_1__pO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.device*)

(*jclass OpenGLESGraphicsFactory extends Object*)
TYPE
  OpenGLESGraphicsFactory* = POINTER TO OpenGLESGraphicsFactoryDesc;
  OpenGLESGraphicsFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLESGraphicsFactory__sinit: BOOLEAN;
PROCEDURE OpenGLESGraphicsFactory__clinit*();
BEGIN
    IF OpenGLESGraphicsFactory__sinit THEN RETURN END;
    OpenGLESGraphicsFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphicsFactory__clinit;
PROCEDURE OpenGLESGraphicsFactory__initFields*(this: OpenGLESGraphicsFactory);
BEGIN
END OpenGLESGraphicsFactory__initFields;
PROCEDURE OpenGLESGraphicsFactory__init_0__p*(this: OpenGLESGraphicsFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESGraphicsFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphicsFactory__init_0__p;
PROCEDURE OpenGLESGraphicsFactory__new_0__p*(): Object;
  VAR this: OpenGLESGraphicsFactory;
BEGIN
    OpenGLESGraphicsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGraphicsFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGraphicsFactory__new_0__p;
PROCEDURE (VAR this: OpenGLESGraphicsFactoryDesc) m_getOpenGLESGraphicsInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN OpenGLESNullGraphicsFactory__s_getInstance_0__h();
    RETURN NIL;
END m_getOpenGLESGraphicsInstance_0__p_rO;


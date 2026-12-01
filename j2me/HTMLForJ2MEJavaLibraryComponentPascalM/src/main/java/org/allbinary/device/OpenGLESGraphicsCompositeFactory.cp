(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.device*)

(*jclass OpenGLESGraphicsCompositeFactory extends Object*)
TYPE
  OpenGLESGraphicsCompositeFactory* = POINTER TO OpenGLESGraphicsCompositeFactoryDesc;
  OpenGLESGraphicsCompositeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_openGLESGraphicsFactory*: Object;
  END;
VAR
  OpenGLESGraphicsCompositeFactory__sinit: BOOLEAN;
  OpenGLESGraphicsCompositeFactory__sv_instance*: Object;
PROCEDURE OpenGLESGraphicsCompositeFactory__sget_instance*(): Object; BEGIN OpenGLESGraphicsCompositeFactory__clinit(); RETURN OpenGLESGraphicsCompositeFactory__sv_instance END OpenGLESGraphicsCompositeFactory__sget_instance;
PROCEDURE OpenGLESGraphicsCompositeFactory__sset_instance*(v: Object): Object; BEGIN OpenGLESGraphicsCompositeFactory__clinit(); OpenGLESGraphicsCompositeFactory__sv_instance := v; RETURN v END OpenGLESGraphicsCompositeFactory__sset_instance;
PROCEDURE OpenGLESGraphicsCompositeFactory__clinit*();
BEGIN
    IF OpenGLESGraphicsCompositeFactory__sinit THEN RETURN END;
    OpenGLESGraphicsCompositeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESGraphicsCompositeFactory__sv_instance := OpenGLESGraphicsCompositeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphicsCompositeFactory__clinit;
PROCEDURE OpenGLESGraphicsCompositeFactory__initFields*(this: OpenGLESGraphicsCompositeFactory);
BEGIN
    this.f_openGLESGraphicsFactory := OpenGLESGraphicsFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphicsCompositeFactory__initFields;
PROCEDURE OpenGLESGraphicsCompositeFactory__init_0__p*(this: OpenGLESGraphicsCompositeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESGraphicsCompositeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGraphicsCompositeFactory__init_0__p;
PROCEDURE OpenGLESGraphicsCompositeFactory__new_0__p*(): Object;
  VAR this: OpenGLESGraphicsCompositeFactory;
BEGIN
    OpenGLESGraphicsCompositeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGraphicsCompositeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGraphicsCompositeFactory__new_0__p;
PROCEDURE OpenGLESGraphicsCompositeFactory__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLESGraphicsCompositeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLESGraphicsCompositeFactory__sget_instance();
    RETURN NIL;
END OpenGLESGraphicsCompositeFactory__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLESGraphicsCompositeFactoryDesc) m_set_1__pO_rV*(l_openGLESGraphicsFactory: Object), EXTENSIBLE;
BEGIN
        this.f_openGLESGraphicsFactory := l_openGLESGraphicsFactory;
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLESGraphicsCompositeFactoryDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_openGLESGraphicsFactory;
    RETURN NIL;
END m_get_0__p_rO;


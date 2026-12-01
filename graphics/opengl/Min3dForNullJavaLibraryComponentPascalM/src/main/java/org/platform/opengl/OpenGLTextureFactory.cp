(* Generated Code Do Not Modify *)
(*jpackage org.platform.opengl*)

(*jclass OpenGLTextureFactory extends PlatformTextureBaseFactory*)
TYPE
  OpenGLTextureFactory* = POINTER TO OpenGLTextureFactoryDesc;
  OpenGLTextureFactoryDesc* = EXTENSIBLE RECORD (PlatformTextureBaseFactoryDesc)
    f_gluUtils*: Object;
  END;
VAR
  OpenGLTextureFactory__sinit: BOOLEAN;
  OpenGLTextureFactory__sv_instance*: Object;
PROCEDURE OpenGLTextureFactory__sget_instance*(): Object; BEGIN OpenGLTextureFactory__clinit(); RETURN OpenGLTextureFactory__sv_instance END OpenGLTextureFactory__sget_instance;
PROCEDURE OpenGLTextureFactory__sset_instance*(v: Object): Object; BEGIN OpenGLTextureFactory__clinit(); OpenGLTextureFactory__sv_instance := v; RETURN v END OpenGLTextureFactory__sset_instance;
PROCEDURE OpenGLTextureFactory__clinit*();
BEGIN
    IF OpenGLTextureFactory__sinit THEN RETURN END;
    OpenGLTextureFactory__sinit := TRUE;
    PlatformTextureBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLTextureFactory__sv_instance := OpenGLTextureFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLTextureFactory__clinit;
PROCEDURE OpenGLTextureFactory__initFields*(this: OpenGLTextureFactory);
BEGIN
    this.f_gluUtils := OpenGLGLUUtils__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLTextureFactory__initFields;
PROCEDURE OpenGLTextureFactory__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLTextureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLTextureFactory__sget_instance();
    RETURN NIL;
END OpenGLTextureFactory__s_getInstance_0__p;
PROCEDURE OpenGLTextureFactory__init_0__p*(this: OpenGLTextureFactory);
BEGIN
    PlatformTextureBaseFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLTextureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLTextureFactory__init_0__p;
PROCEDURE OpenGLTextureFactory__new_0__p*(): Object;
  VAR this: OpenGLTextureFactory;
BEGIN
    OpenGLTextureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLTextureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLTextureFactory__new_0__p;
PROCEDURE (VAR this: OpenGLTextureFactoryDesc) m_load_6__pOIIOIZ_rV*(l_gl: Object; l_target: INTEGER; l_level: INTEGER; l_image: Object; l_border: INTEGER; l_flip: BOOLEAN), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_load_6__pOIIOIZ_rV;


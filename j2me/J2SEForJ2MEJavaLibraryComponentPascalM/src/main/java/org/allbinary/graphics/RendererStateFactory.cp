(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass RendererStateFactory extends Object*)
TYPE
  RendererStateFactory* = POINTER TO RendererStateFactoryDesc;
  RendererStateFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_loaded*: BOOLEAN;
    f_surfaceChanged*: BOOLEAN;
  END;
VAR
  RendererStateFactory__sinit: BOOLEAN;
  RendererStateFactory__sv_instance*: Object;
PROCEDURE RendererStateFactory__sget_instance*(): Object; BEGIN RendererStateFactory__clinit(); RETURN RendererStateFactory__sv_instance END RendererStateFactory__sget_instance;
PROCEDURE RendererStateFactory__sset_instance*(v: Object): Object; BEGIN RendererStateFactory__clinit(); RendererStateFactory__sv_instance := v; RETURN v END RendererStateFactory__sset_instance;
PROCEDURE RendererStateFactory__clinit*();
BEGIN
    IF RendererStateFactory__sinit THEN RETURN END;
    RendererStateFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RendererStateFactory__sv_instance := RendererStateFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RendererStateFactory__clinit;
PROCEDURE RendererStateFactory__initFields*(this: RendererStateFactory);
BEGIN
    this.f_loaded := FALSE;
    this.f_surfaceChanged := FALSE;
END RendererStateFactory__initFields;
PROCEDURE RendererStateFactory__init_0__p*(this: RendererStateFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RendererStateFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RendererStateFactory__init_0__p;
PROCEDURE RendererStateFactory__new_0__p*(): Object;
  VAR this: RendererStateFactory;
BEGIN
    RendererStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RendererStateFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RendererStateFactory__new_0__p;
PROCEDURE RendererStateFactory__s_getInstance_0__p*(): Object;
BEGIN
    RendererStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RendererStateFactory__sget_instance();
    RETURN NIL;
END RendererStateFactory__s_getInstance_0__p;
PROCEDURE (VAR this: RendererStateFactoryDesc) m_setLoaded_1__pZ_rV*(l_loaded: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_loaded := l_loaded;
END m_setLoaded_1__pZ_rV;
PROCEDURE (VAR this: RendererStateFactoryDesc) m_isLoaded_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_loaded;
    RETURN FALSE;
END m_isLoaded_0__p_rZ;
PROCEDURE (VAR this: RendererStateFactoryDesc) m_setSurfaceChanged_1__pZ_rV*(l_initialized: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_surfaceChanged := l_initialized;
END m_setSurfaceChanged_1__pZ_rV;
PROCEDURE (VAR this: RendererStateFactoryDesc) m_isSurfaceChanged_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_surfaceChanged;
    RETURN FALSE;
END m_isSurfaceChanged_0__p_rZ;


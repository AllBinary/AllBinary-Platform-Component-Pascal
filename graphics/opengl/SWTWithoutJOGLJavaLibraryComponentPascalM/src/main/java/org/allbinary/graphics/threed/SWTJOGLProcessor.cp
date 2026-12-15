(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.threed*)

(*jclass SWTJOGLProcessor extends Object implements Runnable*)
TYPE
  SWTJOGLProcessor* = POINTER TO SWTJOGLProcessorDesc;
  SWTJOGLProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_glHolder*: Object;
  END;
VAR
  SWTJOGLProcessor__sinit: BOOLEAN;
  SWTJOGLProcessor__sv_instance*: Object;
PROCEDURE SWTJOGLProcessor__sget_instance*(): Object; BEGIN SWTJOGLProcessor__clinit(); RETURN SWTJOGLProcessor__sv_instance END SWTJOGLProcessor__sget_instance;
PROCEDURE SWTJOGLProcessor__sset_instance*(v: Object): Object; BEGIN SWTJOGLProcessor__clinit(); SWTJOGLProcessor__sv_instance := v; RETURN v END SWTJOGLProcessor__sset_instance;
PROCEDURE SWTJOGLProcessor__clinit*();
BEGIN
    IF SWTJOGLProcessor__sinit THEN RETURN END;
    SWTJOGLProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SWTJOGLProcessor__sv_instance := SWTJOGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SWTJOGLProcessor__clinit;
PROCEDURE SWTJOGLProcessor__initFields*(this: SWTJOGLProcessor);
BEGIN
    this.f_glHolder := SWTJOGLProcessor_1__anew(this);
    IF jr_exc # NIL THEN RETURN END;
END SWTJOGLProcessor__initFields;
PROCEDURE SWTJOGLProcessor__init_0__p*(this: SWTJOGLProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SWTJOGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SWTJOGLProcessor__init_0__p;
PROCEDURE SWTJOGLProcessor__new_0__p*(): Object;
  VAR this: SWTJOGLProcessor;
BEGIN
    SWTJOGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SWTJOGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SWTJOGLProcessor__new_0__p;
PROCEDURE SWTJOGLProcessor__s_getInstance_0__p*(): Object;
BEGIN
    SWTJOGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SWTJOGLProcessor__sget_instance();
    RETURN NIL;
END SWTJOGLProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_init_2__pOO_rV*(l_display: Object; l_comp: Object), EXTENSIBLE;
BEGIN
END m_init_2__pOO_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_isHolderCreated_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jgetf_isCreated__cGLHolder(SWTJOGLProcessor__uget_glHolder(this.jself));
    RETURN FALSE;
END m_isHolderCreated_0__p_rZ;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_setRenderer_1__pO_rV*(l_renderer: Object), EXTENSIBLE;
BEGIN
END m_setRenderer_1__pO_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_isJOGL_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isJOGL_0__p_rZ;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_createSurface_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_createSurface_0__p_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_onSurfaceCreated_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onSurfaceCreated_0__p_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_onSurfaceChangedForEvent_1__pO_rV*(l_event: Object), EXTENSIBLE;
BEGIN
END m_onSurfaceChangedForEvent_1__pO_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_onSurfaceChanged_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onSurfaceChanged_0__p_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_onSurfaceChangedWH_2__pII_rV*(l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
END m_onSurfaceChangedWH_2__pII_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_addListener_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_addListener_0__p_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_addListeners_1__pO_rV*(l_midlet: Object), EXTENSIBLE;
BEGIN
END m_addListeners_1__pO_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_clear_0__p_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_setCustom_3__pIIF_rV*(l_width: INTEGER; l_height: INTEGER; l_ratio: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setCustom_3__pIIF_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_setRatioProcessor_1__pO_rV*(l_ratioProcessor: Object), EXTENSIBLE;
BEGIN
END m_setRatioProcessor_1__pO_rV;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_charWidth_2__pOC_rI*(l_font: Object; l_ch: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_charWidth_2__pOC_rI;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_charsWidth_4__pOACII_rI*(l_font: Object; l_ch_j1: JIntArray; l_offset: INTEGER; l_length: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_charsWidth_4__pOACII_rI;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_stringWidth_2__pOT_rI*(l_font: Object; l_str: Object): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_stringWidth_2__pOT_rI;
PROCEDURE (VAR this: SWTJOGLProcessorDesc) m_substringWidth_4__pOTII_rI*(l_font: Object; l_str: Object; l_offset: INTEGER; l_len: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_substringWidth_4__pOTII_rI;

(*jclass SWTJOGLProcessor_1 extends GLHolder*)
(*jouter SWTJOGLProcessor_1 SWTJOGLProcessor inner*)
TYPE
  SWTJOGLProcessor_1* = POINTER TO SWTJOGLProcessor_1Desc;
  SWTJOGLProcessor_1Desc* = EXTENSIBLE RECORD (GLHolderDesc)
    f_jouter_SWTJOGLProcessor_1*: Object;
  END;
VAR
  SWTJOGLProcessor_1__sinit: BOOLEAN;
PROCEDURE SWTJOGLProcessor_1__clinit*(); BEGIN END SWTJOGLProcessor_1__clinit;
PROCEDURE SWTJOGLProcessor_1__initFields*(this: SWTJOGLProcessor_1);
BEGIN
END SWTJOGLProcessor_1__initFields;
PROCEDURE SWTJOGLProcessor_1__anew*(l_jouter: Object): Object;
  VAR this: SWTJOGLProcessor_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_SWTJOGLProcessor_1 := l_jouter;
    GLHolder__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    SWTJOGLProcessor_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SWTJOGLProcessor_1__anew;
PROCEDURE (VAR this: SWTJOGLProcessor_1Desc) m_run_1__pO_rV*(l_renderer: Object), EXTENSIBLE;
BEGIN
END m_run_1__pO_rV;


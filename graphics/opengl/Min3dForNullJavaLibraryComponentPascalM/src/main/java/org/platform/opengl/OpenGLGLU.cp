(* Generated Code Do Not Modify *)
(*jpackage org.platform.opengl*)

(*jclass OpenGLGLU extends Object*)
TYPE
  OpenGLGLU* = POINTER TO OpenGLGLUDesc;
  OpenGLGLUDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLGLU__sinit: BOOLEAN;
  OpenGLGLU__sv_instance*: Object;
PROCEDURE OpenGLGLU__sget_instance*(): Object; BEGIN OpenGLGLU__clinit(); RETURN OpenGLGLU__sv_instance END OpenGLGLU__sget_instance;
PROCEDURE OpenGLGLU__sset_instance*(v: Object): Object; BEGIN OpenGLGLU__clinit(); OpenGLGLU__sv_instance := v; RETURN v END OpenGLGLU__sset_instance;
PROCEDURE OpenGLGLU__clinit*();
BEGIN
    IF OpenGLGLU__sinit THEN RETURN END;
    OpenGLGLU__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLGLU__sv_instance := OpenGLGLU__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLGLU__clinit;
PROCEDURE OpenGLGLU__initFields*(this: OpenGLGLU);
BEGIN
END OpenGLGLU__initFields;
PROCEDURE OpenGLGLU__init_0__p*(this: OpenGLGLU);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLGLU__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLGLU__init_0__p;
PROCEDURE OpenGLGLU__new_0__p*(): Object;
  VAR this: OpenGLGLU;
BEGIN
    OpenGLGLU__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLGLU__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLGLU__new_0__p;
PROCEDURE OpenGLGLU__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLGLU__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLGLU__sget_instance();
    RETURN NIL;
END OpenGLGLU__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLGLUDesc) m_gluLookAt_10__pOFFFFFFFFF_rV*(l_gl: Object; l_eyeX: SHORTREAL; l_eyeY: SHORTREAL; l_eyeZ: SHORTREAL; l_centerX: SHORTREAL; l_centerY: SHORTREAL; l_centerZ: SHORTREAL; l_upX: SHORTREAL; l_upY: SHORTREAL; l_upZ: SHORTREAL), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_gluLookAt_10__pOFFFFFFFFF_rV;
PROCEDURE (VAR this: OpenGLGLUDesc) m_gluProject_12__pOFFFAFIAFIAIIAFI_rI*(l_gl: Object; l_objX: SHORTREAL; l_objY: SHORTREAL; l_objZ: SHORTREAL; l_model: JFloatArray; l_modelOffset: INTEGER; l_project: JFloatArray; l_projectOffset: INTEGER; l_view: JIntArray; l_viewOffset: INTEGER; l_win: JFloatArray; l_winOffset: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_gluProject_12__pOFFFAFIAFIAIIAFI_rI;
PROCEDURE (VAR this: OpenGLGLUDesc) m_gluUnProject_12__pOFFFAFIAFIAIIAFI_rI*(l_gl: Object; l_winX: SHORTREAL; l_winY: SHORTREAL; l_winZ: SHORTREAL; l_model: JFloatArray; l_modelOffset: INTEGER; l_project: JFloatArray; l_projectOffset: INTEGER; l_view: JIntArray; l_viewOffset: INTEGER; l_obj: JFloatArray; l_objOffset: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_gluUnProject_12__pOFFFAFIAFIAIIAFI_rI;
PROCEDURE (VAR this: OpenGLGLUDesc) m_glFrustumf_7__pOFFFFFF_rV*(l_gl: Object; l_lt: SHORTREAL; l_rt: SHORTREAL; l_btm: SHORTREAL; l_top: SHORTREAL; l_zNear: SHORTREAL; l_zFar: SHORTREAL), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_glFrustumf_7__pOFFFFFF_rV;


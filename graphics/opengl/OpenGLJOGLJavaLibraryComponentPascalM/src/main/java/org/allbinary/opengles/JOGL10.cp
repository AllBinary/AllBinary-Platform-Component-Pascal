(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.opengles*)

(*jclass JOGL10 extends Object implements GL10*)
TYPE
  JOGL10* = POINTER TO JOGL10Desc;
  JOGL10Desc* = EXTENSIBLE RECORD (ObjectDesc)
    f_RED*: Object;
    f_GREEN*: Object;
    f_BLUE*: Object;
    f_ALPHA*: Object;
    f_PNAME*: Object;
    f__PNAME*: Object;
    f_PARAM*: Object;
    f_PARAMS*: Object;
    f_LIGHT*: Object;
    f_FACE*: Object;
    f_TARGET*: Object;
    f_gl10*: Object;
    f_glu*: Object;
    f_GL_LINE*: INTEGER;
    f_GL_QUAD_STRIP*: INTEGER;
  END;
VAR
  JOGL10__sinit: BOOLEAN;
PROCEDURE JOGL10__clinit*();
BEGIN
    IF JOGL10__sinit THEN RETURN END;
    JOGL10__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JOGL10__clinit;
PROCEDURE JOGL10__initFields*(this: JOGL10);
BEGIN
    this.f_RED := jr_str("red: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GREEN := jr_str(" green: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BLUE := jr_str(" blue: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALPHA := jr_str(" alpha: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PNAME := jr_str("pname: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f__PNAME := jr_str(" pname: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PARAM := jr_str(" param: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PARAMS := jr_str(" params: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIGHT := jr_str("light: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FACE := jr_str("face: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TARGET := jr_str("target: ");
    IF jr_exc # NIL THEN RETURN END;
END JOGL10__initFields;
PROCEDURE JOGL10__init_2__pOO*(this: JOGL10; l_gl: Object; l_gl2: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    JOGL10__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_gl10 := l_gl2;
        this.f_glu := GLU__s_createGLU_1__hO(this.f_gl10);
        IF jr_exc # NIL THEN RETURN END;
        this.f_GL_LINE := GL2__sget_GL_LINE();
        IF jr_exc # NIL THEN RETURN END;
        this.f_GL_QUAD_STRIP := GL2__sget_GL_QUAD_STRIP();
        IF jr_exc # NIL THEN RETURN END;
END JOGL10__init_2__pOO;
PROCEDURE JOGL10__new_2__pOO*(l_gl: Object; l_gl2: Object): Object;
  VAR this: JOGL10;
BEGIN
    JOGL10__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JOGL10__init_2__pOO(this, l_gl, l_gl2);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JOGL10__new_2__pOO;
PROCEDURE (VAR this: JOGL10Desc) m_getJOGLGL_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gl10;
    RETURN NIL;
END m_getJOGLGL_0__p_rO;
PROCEDURE (VAR this: JOGL10Desc) m_glActiveTexture_1__pI_rV*(l_texture: INTEGER), EXTENSIBLE;
BEGIN
        jm_glActiveTexture_1__hI__cGL2(this.f_gl10, l_texture);
        IF jr_exc # NIL THEN RETURN END;
END m_glActiveTexture_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glAlphaFunc_2__pIF_rV*(l_func: INTEGER; l_ref: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glAlphaFunc_2__hIF__cGL2(this.f_gl10, l_func, l_ref);
        IF jr_exc # NIL THEN RETURN END;
END m_glAlphaFunc_2__pIF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glBindTexture_2__pII_rV*(l_target: INTEGER; l_texture: INTEGER), EXTENSIBLE;
BEGIN
        jm_glBindTexture_2__hII__cGL2(this.f_gl10, l_target, l_texture);
        IF jr_exc # NIL THEN RETURN END;
END m_glBindTexture_2__pII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glBlendFunc_2__pII_rV*(l_sfactor: INTEGER; l_dfactor: INTEGER), EXTENSIBLE;
BEGIN
        jm_glBlendFunc_2__hII__cGL2(this.f_gl10, l_sfactor, l_dfactor);
        IF jr_exc # NIL THEN RETURN END;
END m_glBlendFunc_2__pII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glClear_1__pI_rV*(l_mask: INTEGER), EXTENSIBLE;
BEGIN
        jm_glClear_1__hI__cGL2(this.f_gl10, l_mask);
        IF jr_exc # NIL THEN RETURN END;
END m_glClear_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glClearColor_4__pFFFF_rV*(l_red: SHORTREAL; l_green: SHORTREAL; l_blue: SHORTREAL; l_alpha: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glClearColor_4__hFFFF__cGL2(this.f_gl10, l_red, l_green, l_blue, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_glClearColor_4__pFFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glClearDepthf_1__pF_rV*(l_depth: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glClearDepthf_1__hF__cGL2(this.f_gl10, l_depth);
        IF jr_exc # NIL THEN RETURN END;
END m_glClearDepthf_1__pF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glClearStencil_1__pI_rV*(l_s: INTEGER), EXTENSIBLE;
BEGIN
        jm_glClearStencil_1__hI__cGL2(this.f_gl10, l_s);
        IF jr_exc # NIL THEN RETURN END;
END m_glClearStencil_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glClientActiveTexture_1__pI_rV*(l_texture: INTEGER), EXTENSIBLE;
BEGIN
        jm_glClientActiveTexture_1__hI__cGL2(this.f_gl10, l_texture);
        IF jr_exc # NIL THEN RETURN END;
END m_glClientActiveTexture_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glColor4f_4__pFFFF_rV*(l_red: SHORTREAL; l_green: SHORTREAL; l_blue: SHORTREAL; l_alpha: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glColor4f_4__hFFFF__cGL2(this.f_gl10, l_red, l_green, l_blue, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_glColor4f_4__pFFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glColorMask_4__pZZZZ_rV*(l_red: BOOLEAN; l_green: BOOLEAN; l_blue: BOOLEAN; l_alpha: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_glColorMask_4__hZZZZ__cGL2(this.f_gl10, l_red, l_green, l_blue, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_glColorMask_4__pZZZZ_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glColorPointer_4__pIIIO_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        jm_glColorPointer_4__hIIIO__cGL2(this.f_gl10, l_size, l_type, l_stride, l_pointer);
        IF jr_exc # NIL THEN RETURN END;
END m_glColorPointer_4__pIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glCompressedTexImage2D_8__pIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_internalformat: INTEGER; l_width: INTEGER; l_height: INTEGER; l_border: INTEGER; l_imageSize: INTEGER; l_data: Object), EXTENSIBLE;
BEGIN
        jm_glCompressedTexImage2D_8__hIIIIIIIO__cGL2(this.f_gl10, l_target, l_level, l_internalformat, l_width, l_height, l_border, l_imageSize, l_data);
        IF jr_exc # NIL THEN RETURN END;
END m_glCompressedTexImage2D_8__pIIIIIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glCompressedTexSubImage2D_9__pIIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_xoffset: INTEGER; l_yoffset: INTEGER; l_width: INTEGER; l_height: INTEGER; l_format: INTEGER; l_imageSize: INTEGER; l_data: Object), EXTENSIBLE;
BEGIN
        jm_glCompressedTexSubImage2D_9__hIIIIIIIIO__cGL2(this.f_gl10, l_target, l_level, l_xoffset, l_yoffset, l_width, l_height, l_format, l_imageSize, l_data);
        IF jr_exc # NIL THEN RETURN END;
END m_glCompressedTexSubImage2D_9__pIIIIIIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glCopyTexImage2D_8__pIIIIIIII_rV*(l_target: INTEGER; l_level: INTEGER; l_internalformat: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER; l_border: INTEGER), EXTENSIBLE;
BEGIN
        jm_glCopyTexImage2D_8__hIIIIIIII__cGL2(this.f_gl10, l_target, l_level, l_internalformat, l_x, l_y, l_width, l_height, l_border);
        IF jr_exc # NIL THEN RETURN END;
END m_glCopyTexImage2D_8__pIIIIIIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glCopyTexSubImage2D_8__pIIIIIIII_rV*(l_target: INTEGER; l_level: INTEGER; l_xoffset: INTEGER; l_yoffset: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        jm_glCopyTexSubImage2D_8__hIIIIIIII__cGL2(this.f_gl10, l_target, l_level, l_xoffset, l_yoffset, l_x, l_y, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_glCopyTexSubImage2D_8__pIIIIIIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glCullFace_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        jm_glCullFace_1__hI__cGL2(this.f_gl10, l_mode);
        IF jr_exc # NIL THEN RETURN END;
END m_glCullFace_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDeleteTextures_3__pIAII_rV*(l_n: INTEGER; l_textures: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glDeleteTextures_3__hIAII__cGL2(this.f_gl10, l_n, l_textures, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glDeleteTextures_3__pIAII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDeleteTextures_2__pIO_rV*(l_n: INTEGER; l_textures: Object), EXTENSIBLE;
BEGIN
        jm_glDeleteTextures_2__hIO__cGL2(this.f_gl10, l_n, l_textures);
        IF jr_exc # NIL THEN RETURN END;
END m_glDeleteTextures_2__pIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDepthFunc_1__pI_rV*(l_func: INTEGER), EXTENSIBLE;
BEGIN
        jm_glDepthFunc_1__hI__cGL2(this.f_gl10, l_func);
        IF jr_exc # NIL THEN RETURN END;
END m_glDepthFunc_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDepthMask_1__pZ_rV*(l_flag: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_glDepthMask_1__hZ__cGL2(this.f_gl10, l_flag);
        IF jr_exc # NIL THEN RETURN END;
END m_glDepthMask_1__pZ_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDepthRangef_2__pFF_rV*(l_zNear: SHORTREAL; l_zFar: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glDepthRangef_2__hFF__cGL2(this.f_gl10, l_zNear, l_zFar);
        IF jr_exc # NIL THEN RETURN END;
END m_glDepthRangef_2__pFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDisable_1__pI_rV*(l_cap: INTEGER), EXTENSIBLE;
BEGIN
        jm_glDisable_1__hI__cGL2(this.f_gl10, l_cap);
        IF jr_exc # NIL THEN RETURN END;
END m_glDisable_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDisableClientState_1__pI_rV*(l_array: INTEGER), EXTENSIBLE;
BEGIN
        jm_glDisableClientState_1__hI__cGL2(this.f_gl10, l_array);
        IF jr_exc # NIL THEN RETURN END;
END m_glDisableClientState_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDrawArrays_3__pIII_rV*(l_mode: INTEGER; l_first: INTEGER; l_count: INTEGER), EXTENSIBLE;
BEGIN
        jm_glDrawArrays_3__hIII__cGL2(this.f_gl10, l_mode, l_first, l_count);
        IF jr_exc # NIL THEN RETURN END;
END m_glDrawArrays_3__pIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glDrawElements_4__pIIIO_rV*(l_mode: INTEGER; l_count: INTEGER; l_type: INTEGER; l_indices: Object), EXTENSIBLE;
BEGIN
        jm_glDrawElements_4__hIIIO__cGL2(this.f_gl10, l_mode, l_count, l_type, l_indices);
        IF jr_exc # NIL THEN RETURN END;
END m_glDrawElements_4__pIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glEnable_1__pI_rV*(l_cap: INTEGER), EXTENSIBLE;
BEGIN
        jm_glEnable_1__hI__cGL2(this.f_gl10, l_cap);
        IF jr_exc # NIL THEN RETURN END;
END m_glEnable_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glEnableClientState_1__pI_rV*(l_array: INTEGER), EXTENSIBLE;
BEGIN
        jm_glEnableClientState_1__hI__cGL2(this.f_gl10, l_array);
        IF jr_exc # NIL THEN RETURN END;
END m_glEnableClientState_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glFinish_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_glFinish_0__h__cGL2(this.f_gl10);
        IF jr_exc # NIL THEN RETURN END;
END m_glFinish_0__p_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glFlush_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_glFlush_0__h__cGL2(this.f_gl10);
        IF jr_exc # NIL THEN RETURN END;
END m_glFlush_0__p_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glFogf_2__pIF_rV*(l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glFogf_2__hIF__cGL2(this.f_gl10, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glFogf_2__pIF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glFogfv_3__pIAFI_rV*(l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glFogfv_3__hIAFI__cGL2(this.f_gl10, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glFogfv_3__pIAFI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glFogfv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glFogfv_2__hIO__cGL2(this.f_gl10, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glFogfv_2__pIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glFrontFace_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        jm_glFrontFace_1__hI__cGL2(this.f_gl10, l_mode);
        IF jr_exc # NIL THEN RETURN END;
END m_glFrontFace_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glFrustumf_6__pFFFFFF_rV*(l_left: SHORTREAL; l_right: SHORTREAL; l_bottom: SHORTREAL; l_top: SHORTREAL; l_zNear: SHORTREAL; l_zFar: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glFrustumf_6__hFFFFFF__cGL2(this.f_gl10, l_left, l_right, l_bottom, l_top, l_zNear, l_zFar);
        IF jr_exc # NIL THEN RETURN END;
END m_glFrustumf_6__pFFFFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glGenTextures_3__pIAII_rV*(l_n: INTEGER; l_textures: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGenTextures_3__hIAII__cGL2(this.f_gl10, l_n, l_textures, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGenTextures_3__pIAII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glGenTextures_2__pIO_rV*(l_n: INTEGER; l_textures: Object), EXTENSIBLE;
BEGIN
        jm_glGenTextures_2__hIO__cGL2(this.f_gl10, l_n, l_textures);
        IF jr_exc # NIL THEN RETURN END;
END m_glGenTextures_2__pIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glGetError_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_glGetError_0__h__cGL2(this.f_gl10);
    RETURN 0;
END m_glGetError_0__p_rI;
PROCEDURE (VAR this: JOGL10Desc) m_glGetIntegerv_3__pIAII_rV*(l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetIntegerv_3__hIAII__cGL2(this.f_gl10, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetIntegerv_3__pIAII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glGetIntegerv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetIntegerv_2__hIO__cGL2(this.f_gl10, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetIntegerv_2__pIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glGetString_1__pI_rT*(l_name: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_glGetString_1__hI__cGL2(this.f_gl10, l_name);
    RETURN NIL;
END m_glGetString_1__pI_rT;
PROCEDURE (VAR this: JOGL10Desc) m_glHint_2__pII_rV*(l_target: INTEGER; l_mode: INTEGER), EXTENSIBLE;
BEGIN
        jm_glHint_2__hII__cGL2(this.f_gl10, l_target, l_mode);
        IF jr_exc # NIL THEN RETURN END;
END m_glHint_2__pII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLightModelf_2__pIF_rV*(l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glLightModelf_2__hIF__cGL2(this.f_gl10, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glLightModelf_2__pIF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLightModelfv_3__pIAFI_rV*(l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glLightModelfv_3__hIAFI__cGL2(this.f_gl10, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glLightModelfv_3__pIAFI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLightModelfv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glLightModelfv_2__hIO__cGL2(this.f_gl10, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glLightModelfv_2__pIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLightf_3__pIIF_rV*(l_light: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glLightf_3__hIIF__cGL2(this.f_gl10, l_light, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glLightf_3__pIIF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLightfv_4__pIIAFI_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glLightfv_4__hIIAFI__cGL2(this.f_gl10, l_light, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glLightfv_4__pIIAFI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLightfv_3__pIIO_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glLightfv_3__hIIO__cGL2(this.f_gl10, l_light, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glLightfv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLineWidth_1__pF_rV*(l_width: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glLineWidth_1__hF__cGL2(this.f_gl10, l_width);
        IF jr_exc # NIL THEN RETURN END;
END m_glLineWidth_1__pF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLoadIdentity_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_glLoadIdentity_0__h__cGL2(this.f_gl10);
        IF jr_exc # NIL THEN RETURN END;
END m_glLoadIdentity_0__p_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLoadMatrixf_2__pAFI_rV*(l_m: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glLoadMatrixf_2__hAFI__cGL2(this.f_gl10, l_m, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glLoadMatrixf_2__pAFI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLoadMatrixf_1__pO_rV*(l_m: Object), EXTENSIBLE;
BEGIN
        jm_glLoadMatrixf_1__hO__cGL2(this.f_gl10, l_m);
        IF jr_exc # NIL THEN RETURN END;
END m_glLoadMatrixf_1__pO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glLogicOp_1__pI_rV*(l_opcode: INTEGER), EXTENSIBLE;
BEGIN
        jm_glLogicOp_1__hI__cGL2(this.f_gl10, l_opcode);
        IF jr_exc # NIL THEN RETURN END;
END m_glLogicOp_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glMaterialf_3__pIIF_rV*(l_face: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glMaterialf_3__hIIF__cGL2(this.f_gl10, l_face, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glMaterialf_3__pIIF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glMaterialfv_4__pIIAFI_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glMaterialfv_4__hIIAFI__cGL2(this.f_gl10, l_face, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glMaterialfv_4__pIIAFI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glMaterialfv_3__pIIO_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glMaterialfv_3__hIIO__cGL2(this.f_gl10, l_face, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glMaterialfv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glMatrixMode_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        jm_glMatrixMode_1__hI__cGL2(this.f_gl10, l_mode);
        IF jr_exc # NIL THEN RETURN END;
END m_glMatrixMode_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glMultMatrixf_2__pAFI_rV*(l_m: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glMultMatrixf_2__hAFI__cGL2(this.f_gl10, l_m, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glMultMatrixf_2__pAFI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glMultMatrixf_1__pO_rV*(l_m: Object), EXTENSIBLE;
BEGIN
        jm_glMultMatrixf_1__hO__cGL2(this.f_gl10, l_m);
        IF jr_exc # NIL THEN RETURN END;
END m_glMultMatrixf_1__pO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glMultiTexCoord4f_5__pIFFFF_rV*(l_target: INTEGER; l_s: SHORTREAL; l_t: SHORTREAL; l_r: SHORTREAL; l_q: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glMultiTexCoord4f_5__hIFFFF__cGL2(this.f_gl10, l_target, l_s, l_t, l_r, l_q);
        IF jr_exc # NIL THEN RETURN END;
END m_glMultiTexCoord4f_5__pIFFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glNormal3f_3__pFFF_rV*(l_nx: SHORTREAL; l_ny: SHORTREAL; l_nz: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glNormal3f_3__hFFF__cGL2(this.f_gl10, l_nx, l_ny, l_nz);
        IF jr_exc # NIL THEN RETURN END;
END m_glNormal3f_3__pFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glNormalPointer_3__pIIO_rV*(l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        jm_glNormalPointer_3__hIIO__cGL2(this.f_gl10, l_type, l_stride, l_pointer);
        IF jr_exc # NIL THEN RETURN END;
END m_glNormalPointer_3__pIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glOrthof_6__pFFFFFF_rV*(l_left: SHORTREAL; l_right: SHORTREAL; l_bottom: SHORTREAL; l_top: SHORTREAL; l_zNear: SHORTREAL; l_zFar: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glOrthof_6__hFFFFFF__cGL2(this.f_gl10, l_left, l_right, l_bottom, l_top, l_zNear, l_zFar);
        IF jr_exc # NIL THEN RETURN END;
END m_glOrthof_6__pFFFFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glPixelStorei_2__pII_rV*(l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
        jm_glPixelStorei_2__hII__cGL2(this.f_gl10, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glPixelStorei_2__pII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glPointSize_1__pF_rV*(l_size: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glPointSize_1__hF__cGL2(this.f_gl10, l_size);
        IF jr_exc # NIL THEN RETURN END;
END m_glPointSize_1__pF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glPolygonOffset_2__pFF_rV*(l_factor: SHORTREAL; l_units: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glPolygonOffset_2__hFF__cGL2(this.f_gl10, l_factor, l_units);
        IF jr_exc # NIL THEN RETURN END;
END m_glPolygonOffset_2__pFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glPopMatrix_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_glPopMatrix_0__h__cGL2(this.f_gl10);
        IF jr_exc # NIL THEN RETURN END;
END m_glPopMatrix_0__p_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glPushMatrix_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_glPushMatrix_0__h__cGL2(this.f_gl10);
        IF jr_exc # NIL THEN RETURN END;
END m_glPushMatrix_0__p_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glReadPixels_7__pIIIIIIO_rV*(l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER; l_format: INTEGER; l_type: INTEGER; l_pixels: Object), EXTENSIBLE;
BEGIN
        jm_glReadPixels_7__hIIIIIIO__cGL2(this.f_gl10, l_x, l_y, l_width, l_height, l_format, l_type, l_pixels);
        IF jr_exc # NIL THEN RETURN END;
END m_glReadPixels_7__pIIIIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glRotatef_4__pFFFF_rV*(l_angle: SHORTREAL; l_x: SHORTREAL; l_y: SHORTREAL; l_z: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glRotatef_4__hFFFF__cGL2(this.f_gl10, l_angle, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_glRotatef_4__pFFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glRotatex_4__pIIII_rV*(l_angle: INTEGER; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_glRotatef_4__hIIII__cGL2(this.f_gl10, l_angle, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_glRotatex_4__pIIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glSampleCoverage_2__pFZ_rV*(l_value: SHORTREAL; l_invert: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_glSampleCoverage_2__hFZ__cGL2(this.f_gl10, l_value, l_invert);
        IF jr_exc # NIL THEN RETURN END;
END m_glSampleCoverage_2__pFZ_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glScalef_3__pFFF_rV*(l_x: SHORTREAL; l_y: SHORTREAL; l_z: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glScalef_3__hFFF__cGL2(this.f_gl10, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_glScalef_3__pFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glScalex_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_glScalef_3__hIII__cGL2(this.f_gl10, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_glScalex_3__pIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glScissor_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        jm_glScissor_4__hIIII__cGL2(this.f_gl10, l_x, l_y, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_glScissor_4__pIIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glShadeModel_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        jm_glShadeModel_1__hI__cGL2(this.f_gl10, l_mode);
        IF jr_exc # NIL THEN RETURN END;
END m_glShadeModel_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glStencilFunc_3__pIII_rV*(l_func: INTEGER; l_ref: INTEGER; l_mask: INTEGER), EXTENSIBLE;
BEGIN
        jm_glStencilFunc_3__hIII__cGL2(this.f_gl10, l_func, l_ref, l_mask);
        IF jr_exc # NIL THEN RETURN END;
END m_glStencilFunc_3__pIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glStencilMask_1__pI_rV*(l_mask: INTEGER), EXTENSIBLE;
BEGIN
        jm_glStencilMask_1__hI__cGL2(this.f_gl10, l_mask);
        IF jr_exc # NIL THEN RETURN END;
END m_glStencilMask_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glStencilOp_3__pIII_rV*(l_fail: INTEGER; l_zfail: INTEGER; l_zpass: INTEGER), EXTENSIBLE;
BEGIN
        jm_glStencilOp_3__hIII__cGL2(this.f_gl10, l_fail, l_zfail, l_zpass);
        IF jr_exc # NIL THEN RETURN END;
END m_glStencilOp_3__pIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexCoordPointer_4__pIIIO_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        jm_glTexCoordPointer_4__hIIIO__cGL2(this.f_gl10, l_size, l_type, l_stride, l_pointer);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexCoordPointer_4__pIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexEnvf_3__pIIF_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glTexEnvf_3__hIIF__cGL2(this.f_gl10, l_target, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexEnvf_3__pIIF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexEnvfv_4__pIIAFI_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexEnvfv_4__hIIAFI__cGL2(this.f_gl10, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexEnvfv_4__pIIAFI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexEnvfv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glTexEnvfv_3__hIIO__cGL2(this.f_gl10, l_target, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexEnvfv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexImage2D_9__pIIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_internalformat: INTEGER; l_width: INTEGER; l_height: INTEGER; l_border: INTEGER; l_format: INTEGER; l_type: INTEGER; l_pixels: Object), EXTENSIBLE;
BEGIN
        jm_glTexImage2D_9__hIIIIIIIIO__cGL2(this.f_gl10, l_target, l_level, l_internalformat, l_width, l_height, l_border, l_format, l_type, l_pixels);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexImage2D_9__pIIIIIIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexParameterf_3__pIIF_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glTexParameterf_3__hIIF__cGL2(this.f_gl10, l_target, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameterf_3__pIIF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexParameteri_3__pIII_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexParameteri_3__hIII__cGL2(this.f_gl10, l_target, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameteri_3__pIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTexSubImage2D_9__pIIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_xoffset: INTEGER; l_yoffset: INTEGER; l_width: INTEGER; l_height: INTEGER; l_format: INTEGER; l_type: INTEGER; l_pixels: Object), EXTENSIBLE;
BEGIN
        jm_glTexSubImage2D_9__hIIIIIIIIO__cGL2(this.f_gl10, l_target, l_level, l_xoffset, l_yoffset, l_width, l_height, l_format, l_type, l_pixels);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexSubImage2D_9__pIIIIIIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glTranslatef_3__pFFF_rV*(l_x: SHORTREAL; l_y: SHORTREAL; l_z: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glTranslatef_3__hFFF__cGL2(this.f_gl10, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_glTranslatef_3__pFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glVertexPointer_4__pIIIO_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        jm_glVertexPointer_4__hIIIO__cGL2(this.f_gl10, l_size, l_type, l_stride, l_pointer);
        IF jr_exc # NIL THEN RETURN END;
END m_glVertexPointer_4__pIIIO_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glViewport_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        jm_glViewport_4__hIIII__cGL2(this.f_gl10, l_x, l_y, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_glViewport_4__pIIII_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glBegin_1__pI_rV*(l_i: INTEGER), EXTENSIBLE;
BEGIN
        jm_glBegin_1__hI__cGL2(this.f_gl10, l_i);
        IF jr_exc # NIL THEN RETURN END;
END m_glBegin_1__pI_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glEnd_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_glEnd_0__h__cGL2(this.f_gl10);
        IF jr_exc # NIL THEN RETURN END;
END m_glEnd_0__p_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glVertex3f_3__pFFF_rV*(l_f: SHORTREAL; l_f2: SHORTREAL; l_f3: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glVertex3f_3__hFFF__cGL2(this.f_gl10, l_f, l_f2, l_f3);
        IF jr_exc # NIL THEN RETURN END;
END m_glVertex3f_3__pFFF_rV;
PROCEDURE (VAR this: JOGL10Desc) m_glPolygonMode_2__pII_rV*(l_i: INTEGER; l_i1: INTEGER), EXTENSIBLE;
BEGIN
        jm_glPolygonMode_2__hII__cGL2(this.f_gl10, l_i, l_i1);
        IF jr_exc # NIL THEN RETURN END;
END m_glPolygonMode_2__pII_rV;


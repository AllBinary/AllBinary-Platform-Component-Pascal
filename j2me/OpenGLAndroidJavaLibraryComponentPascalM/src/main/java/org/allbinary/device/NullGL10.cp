(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.device*)

(*jclass NullGL10 extends Object implements GL10*)
TYPE
  NullGL10* = POINTER TO NullGL10Desc;
  NullGL10Desc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullGL10__sinit: BOOLEAN;
  NullGL10__sv_NULL_GL10*: Object;
PROCEDURE NullGL10__sget_NULL_GL10*(): Object; BEGIN NullGL10__clinit(); RETURN NullGL10__sv_NULL_GL10 END NullGL10__sget_NULL_GL10;
PROCEDURE NullGL10__sset_NULL_GL10*(v: Object): Object; BEGIN NullGL10__clinit(); NullGL10__sv_NULL_GL10 := v; RETURN v END NullGL10__sset_NULL_GL10;
PROCEDURE NullGL10__clinit*();
BEGIN
    IF NullGL10__sinit THEN RETURN END;
    NullGL10__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullGL10__sv_NULL_GL10 := NullGL10__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullGL10__clinit;
PROCEDURE NullGL10__initFields*(this: NullGL10);
BEGIN
END NullGL10__initFields;
PROCEDURE NullGL10__init_0__p*(this: NullGL10);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullGL10__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullGL10__init_0__p;
PROCEDURE NullGL10__new_0__p*(): Object;
  VAR this: NullGL10;
BEGIN
    NullGL10__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullGL10__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullGL10__new_0__p;
PROCEDURE (VAR this: NullGL10Desc) m_glActiveTexture_1__pI_rV*(l_texture: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glActiveTexture_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glAlphaFunc_2__pIF_rV*(l_func: INTEGER; l_ref: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glAlphaFunc_2__pIF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glAlphaFuncx_2__pII_rV*(l_func: INTEGER; l_ref: INTEGER), EXTENSIBLE;
BEGIN
END m_glAlphaFuncx_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glBindTexture_2__pII_rV*(l_target: INTEGER; l_texture: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glBindTexture_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glBlendFunc_2__pII_rV*(l_sfactor: INTEGER; l_dfactor: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glBlendFunc_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glClear_1__pI_rV*(l_mask: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glClear_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glClearColor_4__pFFFF_rV*(l_red: SHORTREAL; l_green: SHORTREAL; l_blue: SHORTREAL; l_alpha: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glClearColor_4__pFFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glClearColorx_4__pIIII_rV*(l_red: INTEGER; l_green: INTEGER; l_blue: INTEGER; l_alpha: INTEGER), EXTENSIBLE;
BEGIN
END m_glClearColorx_4__pIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glClearDepthf_1__pF_rV*(l_depth: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glClearDepthf_1__pF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glClearDepthx_1__pI_rV*(l_depth: INTEGER), EXTENSIBLE;
BEGIN
END m_glClearDepthx_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glClearStencil_1__pI_rV*(l_s: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glClearStencil_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glClientActiveTexture_1__pI_rV*(l_texture: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glClientActiveTexture_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glColor4f_4__pFFFF_rV*(l_red: SHORTREAL; l_green: SHORTREAL; l_blue: SHORTREAL; l_alpha: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glColor4f_4__pFFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glColor4x_4__pIIII_rV*(l_red: INTEGER; l_green: INTEGER; l_blue: INTEGER; l_alpha: INTEGER), EXTENSIBLE;
BEGIN
END m_glColor4x_4__pIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glColorMask_4__pZZZZ_rV*(l_red: BOOLEAN; l_green: BOOLEAN; l_blue: BOOLEAN; l_alpha: BOOLEAN), EXTENSIBLE;
BEGIN
        RETURN;
END m_glColorMask_4__pZZZZ_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glColorPointer_4__pIIIO_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glColorPointer_4__pIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glCompressedTexImage2D_8__pIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_internalformat: INTEGER; l_width: INTEGER; l_height: INTEGER; l_border: INTEGER; l_imageSize: INTEGER; l_data: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glCompressedTexImage2D_8__pIIIIIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glCompressedTexSubImage2D_9__pIIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_xoffset: INTEGER; l_yoffset: INTEGER; l_width: INTEGER; l_height: INTEGER; l_format: INTEGER; l_imageSize: INTEGER; l_data: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glCompressedTexSubImage2D_9__pIIIIIIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glCopyTexImage2D_8__pIIIIIIII_rV*(l_target: INTEGER; l_level: INTEGER; l_internalformat: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER; l_border: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glCopyTexImage2D_8__pIIIIIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glCopyTexSubImage2D_8__pIIIIIIII_rV*(l_target: INTEGER; l_level: INTEGER; l_xoffset: INTEGER; l_yoffset: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glCopyTexSubImage2D_8__pIIIIIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glCullFace_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glCullFace_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDeleteTextures_3__pIAII_rV*(l_n: INTEGER; l_textures: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDeleteTextures_3__pIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDeleteTextures_2__pIO_rV*(l_n: INTEGER; l_textures: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDeleteTextures_2__pIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDepthFunc_1__pI_rV*(l_func: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDepthFunc_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDepthMask_1__pZ_rV*(l_flag: BOOLEAN), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDepthMask_1__pZ_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDepthRangef_2__pFF_rV*(l_zNear: SHORTREAL; l_zFar: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDepthRangef_2__pFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDepthRangex_2__pII_rV*(l_zNear: INTEGER; l_zFar: INTEGER), EXTENSIBLE;
BEGIN
END m_glDepthRangex_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDisable_1__pI_rV*(l_cap: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDisable_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDisableClientState_1__pI_rV*(l_array: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDisableClientState_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDrawArrays_3__pIII_rV*(l_mode: INTEGER; l_first: INTEGER; l_count: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDrawArrays_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glDrawElements_4__pIIIO_rV*(l_mode: INTEGER; l_count: INTEGER; l_type: INTEGER; l_indices: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glDrawElements_4__pIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glEnable_1__pI_rV*(l_cap: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glEnable_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glEnableClientState_1__pI_rV*(l_array: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glEnableClientState_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFinish_0__p_rV*(), EXTENSIBLE;
BEGIN
        RETURN;
END m_glFinish_0__p_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFlush_0__p_rV*(), EXTENSIBLE;
BEGIN
        RETURN;
END m_glFlush_0__p_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFogf_2__pIF_rV*(l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glFogf_2__pIF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFogfv_3__pIAFI_rV*(l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glFogfv_3__pIAFI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFogfv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glFogfv_2__pIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFogx_2__pII_rV*(l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glFogx_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFogxv_3__pIAII_rV*(l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
END m_glFogxv_3__pIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFogxv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
END m_glFogxv_2__pIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFrontFace_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glFrontFace_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFrustumf_6__pFFFFFF_rV*(l_left: SHORTREAL; l_right: SHORTREAL; l_bottom: SHORTREAL; l_top: SHORTREAL; l_zNear: SHORTREAL; l_zFar: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glFrustumf_6__pFFFFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glFrustumx_6__pIIIIII_rV*(l_left: INTEGER; l_right: INTEGER; l_bottom: INTEGER; l_top: INTEGER; l_zNear: INTEGER; l_zFar: INTEGER), EXTENSIBLE;
BEGIN
END m_glFrustumx_6__pIIIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glGenTextures_3__pIAII_rV*(l_n: INTEGER; l_textures: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glGenTextures_3__pIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glGenTextures_2__pIO_rV*(l_n: INTEGER; l_textures: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glGenTextures_2__pIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glGetError_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_glGetError_0__p_rI;
PROCEDURE (VAR this: NullGL10Desc) m_glGetIntegerv_3__pIAII_rV*(l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glGetIntegerv_3__pIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glGetIntegerv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glGetIntegerv_2__pIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glGetString_1__pI_rT*(l_name: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_glGetString_1__pI_rT;
PROCEDURE (VAR this: NullGL10Desc) m_glHint_2__pII_rV*(l_target: INTEGER; l_mode: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glHint_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightModelf_2__pIF_rV*(l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLightModelf_2__pIF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightModelfv_3__pIAFI_rV*(l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLightModelfv_3__pIAFI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightModelfv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLightModelfv_2__pIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightModelx_2__pII_rV*(l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glLightModelx_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightModelxv_3__pIAII_rV*(l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
END m_glLightModelxv_3__pIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightModelxv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
END m_glLightModelxv_2__pIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightf_3__pIIF_rV*(l_light: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLightf_3__pIIF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightfv_4__pIIAFI_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLightfv_4__pIIAFI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightfv_3__pIIO_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLightfv_3__pIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightx_3__pIII_rV*(l_light: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glLightx_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightxv_4__pIIAII_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
END m_glLightxv_4__pIIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLightxv_3__pIIO_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
END m_glLightxv_3__pIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLineWidth_1__pF_rV*(l_width: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLineWidth_1__pF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLineWidthx_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
END m_glLineWidthx_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLoadIdentity_0__p_rV*(), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLoadIdentity_0__p_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLoadMatrixf_2__pAFI_rV*(l_m: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLoadMatrixf_2__pAFI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLoadMatrixf_1__pO_rV*(l_m: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLoadMatrixf_1__pO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLoadMatrixx_2__pAII_rV*(l_m: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
END m_glLoadMatrixx_2__pAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLoadMatrixx_1__pO_rV*(l_m: Object), EXTENSIBLE;
BEGIN
END m_glLoadMatrixx_1__pO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glLogicOp_1__pI_rV*(l_opcode: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glLogicOp_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMaterialf_3__pIIF_rV*(l_face: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glMaterialf_3__pIIF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMaterialfv_4__pIIAFI_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glMaterialfv_4__pIIAFI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMaterialfv_3__pIIO_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glMaterialfv_3__pIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMaterialx_3__pIII_rV*(l_face: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glMaterialx_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMaterialxv_4__pIIAII_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
END m_glMaterialxv_4__pIIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMaterialxv_3__pIIO_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
END m_glMaterialxv_3__pIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMatrixMode_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glMatrixMode_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMultMatrixf_2__pAFI_rV*(l_m: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glMultMatrixf_2__pAFI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMultMatrixf_1__pO_rV*(l_m: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glMultMatrixf_1__pO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMultMatrixx_2__pAII_rV*(l_m: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
END m_glMultMatrixx_2__pAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMultMatrixx_1__pO_rV*(l_m: Object), EXTENSIBLE;
BEGIN
END m_glMultMatrixx_1__pO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMultiTexCoord4f_5__pIFFFF_rV*(l_target: INTEGER; l_s: SHORTREAL; l_t: SHORTREAL; l_r: SHORTREAL; l_q: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glMultiTexCoord4f_5__pIFFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glMultiTexCoord4x_5__pIIIII_rV*(l_target: INTEGER; l_s: INTEGER; l_t: INTEGER; l_r: INTEGER; l_q: INTEGER), EXTENSIBLE;
BEGIN
END m_glMultiTexCoord4x_5__pIIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glNormal3f_3__pFFF_rV*(l_nx: SHORTREAL; l_ny: SHORTREAL; l_nz: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glNormal3f_3__pFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glNormal3x_3__pIII_rV*(l_nx: INTEGER; l_ny: INTEGER; l_nz: INTEGER), EXTENSIBLE;
BEGIN
END m_glNormal3x_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glNormalPointer_3__pIIO_rV*(l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glNormalPointer_3__pIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glOrthof_6__pFFFFFF_rV*(l_left: SHORTREAL; l_right: SHORTREAL; l_bottom: SHORTREAL; l_top: SHORTREAL; l_zNear: SHORTREAL; l_zFar: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glOrthof_6__pFFFFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glOrthox_6__pIIIIII_rV*(l_left: INTEGER; l_right: INTEGER; l_bottom: INTEGER; l_top: INTEGER; l_zNear: INTEGER; l_zFar: INTEGER), EXTENSIBLE;
BEGIN
END m_glOrthox_6__pIIIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glPixelStorei_2__pII_rV*(l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glPixelStorei_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glPointSize_1__pF_rV*(l_size: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glPointSize_1__pF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glPointSizex_1__pI_rV*(l_size: INTEGER), EXTENSIBLE;
BEGIN
END m_glPointSizex_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glPolygonOffset_2__pFF_rV*(l_factor: SHORTREAL; l_units: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glPolygonOffset_2__pFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glPolygonOffsetx_2__pII_rV*(l_factor: INTEGER; l_units: INTEGER), EXTENSIBLE;
BEGIN
END m_glPolygonOffsetx_2__pII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glPopMatrix_0__p_rV*(), EXTENSIBLE;
BEGIN
        RETURN;
END m_glPopMatrix_0__p_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glPushMatrix_0__p_rV*(), EXTENSIBLE;
BEGIN
        RETURN;
END m_glPushMatrix_0__p_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glReadPixels_7__pIIIIIIO_rV*(l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER; l_format: INTEGER; l_type: INTEGER; l_pixels: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glReadPixels_7__pIIIIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glRotatef_4__pFFFF_rV*(l_angle: SHORTREAL; l_x: SHORTREAL; l_y: SHORTREAL; l_z: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glRotatef_4__pFFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glRotatex_4__pIIII_rV*(l_angle: INTEGER; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glRotatex_4__pIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glSampleCoverage_2__pFZ_rV*(l_value: SHORTREAL; l_invert: BOOLEAN), EXTENSIBLE;
BEGIN
        RETURN;
END m_glSampleCoverage_2__pFZ_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glSampleCoveragex_2__pIZ_rV*(l_value: INTEGER; l_invert: BOOLEAN), EXTENSIBLE;
BEGIN
END m_glSampleCoveragex_2__pIZ_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glScalef_3__pFFF_rV*(l_x: SHORTREAL; l_y: SHORTREAL; l_z: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glScalef_3__pFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glScalex_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glScalex_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glScissor_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glScissor_4__pIIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glShadeModel_1__pI_rV*(l_mode: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glShadeModel_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glStencilFunc_3__pIII_rV*(l_func: INTEGER; l_ref: INTEGER; l_mask: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glStencilFunc_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glStencilMask_1__pI_rV*(l_mask: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glStencilMask_1__pI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glStencilOp_3__pIII_rV*(l_fail: INTEGER; l_zfail: INTEGER; l_zpass: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glStencilOp_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexCoordPointer_4__pIIIO_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTexCoordPointer_4__pIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexEnvf_3__pIIF_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTexEnvf_3__pIIF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexEnvfv_4__pIIAFI_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTexEnvfv_4__pIIAFI_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexEnvfv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTexEnvfv_3__pIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexEnvx_3__pIII_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glTexEnvx_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexEnvxv_4__pIIAII_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
END m_glTexEnvxv_4__pIIAII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexEnvxv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
END m_glTexEnvxv_3__pIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexImage2D_9__pIIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_internalformat: INTEGER; l_width: INTEGER; l_height: INTEGER; l_border: INTEGER; l_format: INTEGER; l_type: INTEGER; l_pixels: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTexImage2D_9__pIIIIIIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexParameterf_3__pIIF_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTexParameterf_3__pIIF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexParameterx_3__pIII_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glTexParameterx_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTexSubImage2D_9__pIIIIIIIIO_rV*(l_target: INTEGER; l_level: INTEGER; l_xoffset: INTEGER; l_yoffset: INTEGER; l_width: INTEGER; l_height: INTEGER; l_format: INTEGER; l_type: INTEGER; l_pixels: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTexSubImage2D_9__pIIIIIIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTranslatef_3__pFFF_rV*(l_x: SHORTREAL; l_y: SHORTREAL; l_z: SHORTREAL), EXTENSIBLE;
BEGIN
        RETURN;
END m_glTranslatef_3__pFFF_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glTranslatex_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_glTranslatex_3__pIII_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glVertexPointer_4__pIIIO_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_pointer: Object), EXTENSIBLE;
BEGIN
        RETURN;
END m_glVertexPointer_4__pIIIO_rV;
PROCEDURE (VAR this: NullGL10Desc) m_glViewport_4__pIIII_rV*(l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        RETURN;
END m_glViewport_4__pIIII_rV;


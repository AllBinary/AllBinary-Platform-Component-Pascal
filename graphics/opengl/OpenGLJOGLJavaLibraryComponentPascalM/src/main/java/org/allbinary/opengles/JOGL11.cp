(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.opengles*)

(*jclass JOGL11 extends JOGL10 implements GL11*)
TYPE
  JOGL11* = POINTER TO JOGL11Desc;
  JOGL11Desc* = EXTENSIBLE RECORD (JOGL10Desc)
    f_gl11*: Object;
  END;
VAR
  JOGL11__sinit: BOOLEAN;
PROCEDURE JOGL11__clinit*();
BEGIN
    IF JOGL11__sinit THEN RETURN END;
    JOGL11__sinit := TRUE;
    JOGL10__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JOGL11__clinit;
PROCEDURE JOGL11__initFields*(this: JOGL11);
BEGIN
END JOGL11__initFields;
PROCEDURE JOGL11__init_1__pO*(this: JOGL11; l_gl: Object);
BEGIN
        JOGL11__init_2__hOO(this, l_gl, jcast_GL2(l_gl));
        IF jr_exc # NIL THEN RETURN END;
END JOGL11__init_1__pO;
PROCEDURE JOGL11__new_1__pO*(l_gl: Object): Object;
  VAR this: JOGL11;
BEGIN
    JOGL11__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JOGL11__init_1__pO(this, l_gl);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JOGL11__new_1__pO;
PROCEDURE JOGL11__init_2__pOO*(this: JOGL11; l_gl: Object; l_gl2: Object);
BEGIN
        JOGL10__init_2__hOO(this, l_gl, l_gl2);
        IF jr_exc # NIL THEN RETURN END;
        JOGL11__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_gl11 := JOGL11__u_getJOGLGL_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END JOGL11__init_2__pOO;
PROCEDURE JOGL11__new_2__pOO*(l_gl: Object; l_gl2: Object): Object;
  VAR this: JOGL11;
BEGIN
    JOGL11__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JOGL11__init_2__pOO(this, l_gl, l_gl2);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JOGL11__new_2__pOO;
PROCEDURE (VAR this: JOGL11Desc) m_glBindBuffer_2__pII_rV*(l_target: INTEGER; l_buffer: INTEGER), EXTENSIBLE;
BEGIN
        jm_glBindBuffer_2__hII__cGL2(this.f_gl11, l_target, l_buffer);
        IF jr_exc # NIL THEN RETURN END;
END m_glBindBuffer_2__pII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glBufferData_4__pIIOI_rV*(l_target: INTEGER; l_size: INTEGER; l_data: Object; l_usage: INTEGER), EXTENSIBLE;
BEGIN
        jm_glBufferData_4__hIIOI__cGL2(this.f_gl11, l_target, l_size, l_data, l_usage);
        IF jr_exc # NIL THEN RETURN END;
END m_glBufferData_4__pIIOI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glBufferSubData_4__pIIIO_rV*(l_target: INTEGER; l_offset: INTEGER; l_size: INTEGER; l_data: Object), EXTENSIBLE;
BEGIN
        jm_glBufferSubData_4__hIIIO__cGL2(this.f_gl11, l_target, l_offset, l_size, l_data);
        IF jr_exc # NIL THEN RETURN END;
END m_glBufferSubData_4__pIIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glClipPlanef_3__pIAFI_rV*(l_plane: INTEGER; l_equation: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glClipPlanef_3__hIAFI__cGL2(this.f_gl11, l_plane, l_equation, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glClipPlanef_3__pIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glClipPlanef_2__pIO_rV*(l_plane: INTEGER; l_equation: Object), EXTENSIBLE;
BEGIN
        jm_glClipPlanef_2__hIO__cGL2(this.f_gl11, l_plane, l_equation);
        IF jr_exc # NIL THEN RETURN END;
END m_glClipPlanef_2__pIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glColor4ub_4__pIIII_rV*(l_red: INTEGER; l_green: INTEGER; l_blue: INTEGER; l_alpha: INTEGER), EXTENSIBLE;
BEGIN
        jm_glColor4ub_4__hIIII__cGL2(this.f_gl11, l_red, l_green, l_blue, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_glColor4ub_4__pIIII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glColorPointer_4__pIIII_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glColorPointer_4__hIIII__cGL2(this.f_gl11, l_size, l_type, l_stride, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glColorPointer_4__pIIII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glDeleteBuffers_3__pIAII_rV*(l_n: INTEGER; l_buffers: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glDeleteBuffers_3__hIAII__cGL2(this.f_gl11, l_n, l_buffers, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glDeleteBuffers_3__pIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glDeleteBuffers_2__pIO_rV*(l_n: INTEGER; l_buffers: Object), EXTENSIBLE;
BEGIN
        jm_glDeleteBuffers_2__hIO__cGL2(this.f_gl11, l_n, l_buffers);
        IF jr_exc # NIL THEN RETURN END;
END m_glDeleteBuffers_2__pIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glDrawElements_4__pIIII_rV*(l_mode: INTEGER; l_count: INTEGER; l_type: INTEGER; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glDrawElements_4__hIIII__cGL2(this.f_gl11, l_mode, l_count, l_type, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glDrawElements_4__pIIII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGenBuffers_3__pIAII_rV*(l_n: INTEGER; l_buffers: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGenBuffers_3__hIAII__cGL2(this.f_gl11, l_n, l_buffers, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGenBuffers_3__pIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGenBuffers_2__pIO_rV*(l_n: INTEGER; l_buffers: Object), EXTENSIBLE;
BEGIN
        jm_glGenBuffers_2__hIO__cGL2(this.f_gl11, l_n, l_buffers);
        IF jr_exc # NIL THEN RETURN END;
END m_glGenBuffers_2__pIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetBufferParameteriv_4__pIIAII_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetBufferParameteriv_4__hIIAII__cGL2(this.f_gl11, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetBufferParameteriv_4__pIIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetBufferParameteriv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetBufferParameteriv_3__hIIO__cGL2(this.f_gl11, l_target, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetBufferParameteriv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetClipPlanef_3__pIAFI_rV*(l_pname: INTEGER; l_eqn: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetClipPlanef_3__hIAFI__cGL2(this.f_gl11, l_pname, l_eqn, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetClipPlanef_3__pIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetClipPlanef_2__pIO_rV*(l_pname: INTEGER; l_eqn: Object), EXTENSIBLE;
BEGIN
        jm_glGetClipPlanef_2__hIO__cGL2(this.f_gl11, l_pname, l_eqn);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetClipPlanef_2__pIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetFloatv_3__pIAFI_rV*(l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetFloatv_3__hIAFI__cGL2(this.f_gl11, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetFloatv_3__pIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetFloatv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetFloatv_2__hIO__cGL2(this.f_gl11, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetFloatv_2__pIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetLightfv_4__pIIAFI_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetLightfv_4__hIIAFI__cGL2(this.f_gl11, l_light, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetLightfv_4__pIIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetLightfv_3__pIIO_rV*(l_light: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetLightfv_3__hIIO__cGL2(this.f_gl11, l_light, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetLightfv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetMaterialfv_4__pIIAFI_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetMaterialfv_4__hIIAFI__cGL2(this.f_gl11, l_face, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetMaterialfv_4__pIIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetMaterialfv_3__pIIO_rV*(l_face: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetMaterialfv_3__hIIO__cGL2(this.f_gl11, l_face, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetMaterialfv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetTexEnviv_4__pIIAII_rV*(l_env: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetTexEnviv_4__hIIAII__cGL2(this.f_gl11, l_env, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetTexEnviv_4__pIIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetTexEnviv_3__pIIO_rV*(l_env: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetTexEnviv_3__hIIO__cGL2(this.f_gl11, l_env, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetTexEnviv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetTexParameterfv_4__pIIAFI_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetTexParameterfv_4__hIIAFI__cGL2(this.f_gl11, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetTexParameterfv_4__pIIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetTexParameterfv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetTexParameterfv_3__hIIO__cGL2(this.f_gl11, l_target, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetTexParameterfv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetTexParameteriv_4__pIIAII_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glGetTexParameteriv_4__hIIAII__cGL2(this.f_gl11, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetTexParameteriv_4__pIIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glGetTexParameteriv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glGetTexParameteriv_3__hIIO__cGL2(this.f_gl11, l_target, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glGetTexParameteriv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glIsBuffer_1__pI_rZ*(l_buffer: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_glIsBuffer_1__hI__cGL2(this.f_gl11, l_buffer);
    RETURN FALSE;
END m_glIsBuffer_1__pI_rZ;
PROCEDURE (VAR this: JOGL11Desc) m_glIsEnabled_1__pI_rZ*(l_cap: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_glIsEnabled_1__hI__cGL2(this.f_gl11, l_cap);
    RETURN FALSE;
END m_glIsEnabled_1__pI_rZ;
PROCEDURE (VAR this: JOGL11Desc) m_glIsTexture_1__pI_rZ*(l_texture: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_glIsTexture_1__hI__cGL2(this.f_gl11, l_texture);
    RETURN FALSE;
END m_glIsTexture_1__pI_rZ;
PROCEDURE (VAR this: JOGL11Desc) m_glNormalPointer_3__pIII_rV*(l_type: INTEGER; l_stride: INTEGER; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glNormalPointer_3__hIII__cGL2(this.f_gl11, l_type, l_stride, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glNormalPointer_3__pIII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glPointParameterf_2__pIF_rV*(l_pname: INTEGER; l_param: SHORTREAL), EXTENSIBLE;
BEGIN
        jm_glPointParameterf_2__hIF__cGL2(this.f_gl11, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glPointParameterf_2__pIF_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glPointParameterfv_3__pIAFI_rV*(l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glPointParameterfv_3__hIAFI__cGL2(this.f_gl11, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glPointParameterfv_3__pIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glPointParameterfv_2__pIO_rV*(l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glPointParameterfv_2__hIO__cGL2(this.f_gl11, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glPointParameterfv_2__pIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexCoordPointer_4__pIIII_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexCoordPointer_4__hIIII__cGL2(this.f_gl11, l_size, l_type, l_stride, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexCoordPointer_4__pIIII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexEnvi_3__pIII_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexEnvi_3__hIII__cGL2(this.f_gl11, l_target, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexEnvi_3__pIII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexEnviv_4__pIIAII_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexEnviv_4__hIIAII__cGL2(this.f_gl11, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexEnviv_4__pIIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexEnviv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glTexEnviv_3__hIIO__cGL2(this.f_gl11, l_target, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexEnviv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexParameterfv_4__pIIAFI_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JFloatArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexParameterfv_4__hIIAFI__cGL2(this.f_gl11, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameterfv_4__pIIAFI_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexParameterfv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glTexParameterfv_3__hIIO__cGL2(this.f_gl11, l_target, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameterfv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexParameteri_3__pIII_rV*(l_target: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexParameteri_3__hIII__cGL2(this.f_gl11, l_target, l_pname, l_param);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameteri_3__pIII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexParameteriv_4__pIIAII_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexParameteriv_4__hIIAII__cGL2(this.f_gl11, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameteriv_4__pIIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexParameteriv_3__pIIO_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: Object), EXTENSIBLE;
BEGIN
        jm_glTexParameteriv_3__hIIO__cGL2(this.f_gl11, l_target, l_pname, l_params);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameteriv_3__pIIO_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glTexParameterxv_4__pIIAII_rV*(l_target: INTEGER; l_pname: INTEGER; l_params: JIntArray; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glTexParameteriv_4__hIIAII__cGL2(this.f_gl11, l_target, l_pname, l_params, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glTexParameterxv_4__pIIAII_rV;
PROCEDURE (VAR this: JOGL11Desc) m_glVertexPointer_4__pIIII_rV*(l_size: INTEGER; l_type: INTEGER; l_stride: INTEGER; l_offset: INTEGER), EXTENSIBLE;
BEGIN
        jm_glVertexPointer_4__hIIII__cGL2(this.f_gl11, l_size, l_type, l_stride, l_offset);
        IF jr_exc # NIL THEN RETURN END;
END m_glVertexPointer_4__pIIII_rV;


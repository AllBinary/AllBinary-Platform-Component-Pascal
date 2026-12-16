(* Generated Code Do Not Modify *)
(*jpackage org.platform.opengl*)

(*jclass OpenGLGLUUtils extends Object*)
TYPE
  OpenGLGLUUtils* = POINTER TO OpenGLGLUUtilsDesc;
  OpenGLGLUUtilsDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLGLUUtils__sinit: BOOLEAN;
  OpenGLGLUUtils__sv_instance*: Object;
PROCEDURE OpenGLGLUUtils__sget_instance*(): Object; BEGIN OpenGLGLUUtils__clinit(); RETURN OpenGLGLUUtils__sv_instance END OpenGLGLUUtils__sget_instance;
PROCEDURE OpenGLGLUUtils__sset_instance*(v: Object): Object; BEGIN OpenGLGLUUtils__clinit(); OpenGLGLUUtils__sv_instance := v; RETURN v END OpenGLGLUUtils__sset_instance;
PROCEDURE OpenGLGLUUtils__clinit*();
BEGIN
    IF OpenGLGLUUtils__sinit THEN RETURN END;
    OpenGLGLUUtils__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLGLUUtils__sv_instance := OpenGLGLUUtils__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLGLUUtils__clinit;
PROCEDURE OpenGLGLUUtils__initFields*(this: OpenGLGLUUtils);
BEGIN
END OpenGLGLUUtils__initFields;
PROCEDURE OpenGLGLUUtils__init_0__p*(this: OpenGLGLUUtils);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLGLUUtils__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLGLUUtils__init_0__p;
PROCEDURE OpenGLGLUUtils__new_0__p*(): Object;
  VAR this: OpenGLGLUUtils;
BEGIN
    OpenGLGLUUtils__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLGLUUtils__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLGLUUtils__new_0__p;
PROCEDURE OpenGLGLUUtils__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLGLUUtils__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLGLUUtils__sget_instance();
    RETURN NIL;
END OpenGLGLUUtils__s_getInstance_0__p;
(*jparams OpenGLGLUUtils__m_makeByteBuffer_2__pOZ_rO OpenGLBitmap,_*)
PROCEDURE (VAR this: OpenGLGLUUtilsDesc) m_makeByteBuffer_2__pOZ_rO*(l_bmp: Object; l_flip: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_makeByteBuffer_2__pOZ_rO;
(*jparams OpenGLGLUUtils__m_texImage2D_8__pOTIIZOIZ_rV GL10,String,_,_,_,OpenGLESImage,_,_*)
PROCEDURE (VAR this: OpenGLGLUUtilsDesc) m_texImage2D_8__pOTIIZOIZ_rV*(l_gl: Object; l_glVersion: Object; l_target: INTEGER; l_level: INTEGER; l_generateMipMap: BOOLEAN; l_openGLESImage: Object; l_border: INTEGER; l_flip: BOOLEAN), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_texImage2D_8__pOTIIZOIZ_rV;
(*jparams OpenGLGLUUtils__m_b_texImage2D_8__pOTIIZOIZ_rV GL10,String,_,_,_,OpenGLBitmap,_,_*)
PROCEDURE (VAR this: OpenGLGLUUtilsDesc) m_b_texImage2D_8__pOTIIZOIZ_rV*(l_gl: Object; l_glVersion: Object; l_target: INTEGER; l_level: INTEGER; l_generateMipMap: BOOLEAN; l_bitmap: Object; l_border: INTEGER; l_flip: BOOLEAN), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_b_texImage2D_8__pOTIIZOIZ_rV;


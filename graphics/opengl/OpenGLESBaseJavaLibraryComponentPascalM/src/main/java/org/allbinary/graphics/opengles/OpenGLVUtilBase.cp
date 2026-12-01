(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLVUtilBase extends Object*)
TYPE
  OpenGLVUtilBase* = POINTER TO OpenGLVUtilBaseDesc;
  OpenGLVUtilBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLVUtilBase__sinit: BOOLEAN;
PROCEDURE OpenGLVUtilBase__clinit*();
BEGIN
    IF OpenGLVUtilBase__sinit THEN RETURN END;
    OpenGLVUtilBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLVUtilBase__clinit;
PROCEDURE OpenGLVUtilBase__initFields*(this: OpenGLVUtilBase);
BEGIN
END OpenGLVUtilBase__initFields;
PROCEDURE OpenGLVUtilBase__init_0__p*(this: OpenGLVUtilBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLVUtilBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLVUtilBase__init_0__p;
PROCEDURE OpenGLVUtilBase__new_0__p*(): Object;
  VAR this: OpenGLVUtilBase;
BEGIN
    OpenGLVUtilBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLVUtilBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLVUtilBase__new_0__p;
PROCEDURE (VAR this: OpenGLVUtilBaseDesc) m_glTexEnvix_4__pOIII_rV*(l_gl: Object; l_target: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glTexEnvix_4__pOIII_rV;
PROCEDURE (VAR this: OpenGLVUtilBaseDesc) m_glTexParameterix_4__pOIII_rV*(l_gl: Object; l_target: INTEGER; l_pname: INTEGER; l_param: INTEGER), EXTENSIBLE;
BEGIN
END m_glTexParameterix_4__pOIII_rV;
PROCEDURE (VAR this: OpenGLVUtilBaseDesc) m_glGenerateMipmap_4__pOIIZ_rV*(l_gl: Object; l_textureId: INTEGER; l_target: INTEGER; l_generateMipMap: BOOLEAN), EXTENSIBLE;
BEGIN
END m_glGenerateMipmap_4__pOIIZ_rV;


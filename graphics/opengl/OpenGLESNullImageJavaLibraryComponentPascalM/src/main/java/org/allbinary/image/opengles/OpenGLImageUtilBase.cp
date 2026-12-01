(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLImageUtilBase extends Object*)
TYPE
  OpenGLImageUtilBase* = POINTER TO OpenGLImageUtilBaseDesc;
  OpenGLImageUtilBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  OpenGLImageUtilBase__sinit: BOOLEAN;
PROCEDURE OpenGLImageUtilBase__clinit*();
BEGIN
    IF OpenGLImageUtilBase__sinit THEN RETURN END;
    OpenGLImageUtilBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageUtilBase__clinit;
PROCEDURE OpenGLImageUtilBase__initFields*(this: OpenGLImageUtilBase);
BEGIN
END OpenGLImageUtilBase__initFields;
PROCEDURE OpenGLImageUtilBase__init_0__p*(this: OpenGLImageUtilBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLImageUtilBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageUtilBase__init_0__p;
PROCEDURE OpenGLImageUtilBase__new_0__p*(): Object;
  VAR this: OpenGLImageUtilBase;
BEGIN
    OpenGLImageUtilBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLImageUtilBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLImageUtilBase__new_0__p;
PROCEDURE (VAR this: OpenGLImageUtilBaseDesc) m_paint_3__pOOI_rO*(l_alphaBitmap: Object; l_originalBitmap: Object; l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_paint_3__pOOI_rO;
PROCEDURE (VAR this: OpenGLImageUtilBaseDesc) m_paint_4__pOOIO_rO*(l_colorBitmap: Object; l_originalBitmap: Object; l_alpha: INTEGER; l_basicColor: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_paint_4__pOOIO_rO;
PROCEDURE (VAR this: OpenGLImageUtilBaseDesc) m_createImage_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createImage_1__pT_rO;
PROCEDURE (VAR this: OpenGLImageUtilBaseDesc) m_createImageFromInputStream_1__pO_rO*(l_inputStream: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createImageFromInputStream_1__pO_rO;


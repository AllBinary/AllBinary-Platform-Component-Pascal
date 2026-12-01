(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass OpenGLBitmapFactory extends PlatformBitmapBaseFactory*)
TYPE
  OpenGLBitmapFactory* = POINTER TO OpenGLBitmapFactoryDesc;
  OpenGLBitmapFactoryDesc* = EXTENSIBLE RECORD (PlatformBitmapBaseFactoryDesc)
    f_ARGB_8888*: Object;
  END;
VAR
  OpenGLBitmapFactory__sinit: BOOLEAN;
  OpenGLBitmapFactory__sv_instance*: Object;
PROCEDURE OpenGLBitmapFactory__sget_instance*(): Object; BEGIN OpenGLBitmapFactory__clinit(); RETURN OpenGLBitmapFactory__sv_instance END OpenGLBitmapFactory__sget_instance;
PROCEDURE OpenGLBitmapFactory__sset_instance*(v: Object): Object; BEGIN OpenGLBitmapFactory__clinit(); OpenGLBitmapFactory__sv_instance := v; RETURN v END OpenGLBitmapFactory__sset_instance;
PROCEDURE OpenGLBitmapFactory__clinit*();
BEGIN
    IF OpenGLBitmapFactory__sinit THEN RETURN END;
    OpenGLBitmapFactory__sinit := TRUE;
    PlatformBitmapBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLBitmapFactory__sv_instance := OpenGLBitmapFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLBitmapFactory__clinit;
PROCEDURE OpenGLBitmapFactory__initFields*(this: OpenGLBitmapFactory);
BEGIN
    this.f_ARGB_8888 := OpenGLBitmapConfig__new_1__hU(jgetf_ARGB_8888(Bitmap__sget_Config()));
    IF jr_exc # NIL THEN RETURN END;
END OpenGLBitmapFactory__initFields;
PROCEDURE OpenGLBitmapFactory__init_0__p*(this: OpenGLBitmapFactory);
BEGIN
    PlatformBitmapBaseFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLBitmapFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLBitmapFactory__init_0__p;
PROCEDURE OpenGLBitmapFactory__new_0__p*(): Object;
  VAR this: OpenGLBitmapFactory;
BEGIN
    OpenGLBitmapFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLBitmapFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLBitmapFactory__new_0__p;
PROCEDURE OpenGLBitmapFactory__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLBitmapFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLBitmapFactory__sget_instance();
    RETURN NIL;
END OpenGLBitmapFactory__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLBitmapFactoryDesc) m_createBitmap_3__pIIO_rO*(l_width: INTEGER; l_height: INTEGER; l_config: Object): Object, EXTENSIBLE;
BEGIN
        RETURN OpenGLBitmap__new_1__hU(Bitmap__s_createBitmap_3__hIIO(l_width, l_height, jgetf_bitmapConfig__cOpenGLBitmapConfig(l_config)));
    RETURN NIL;
END m_createBitmap_3__pIIO_rO;
PROCEDURE (VAR this: OpenGLBitmapFactoryDesc) m_decodeStream_1__pO_rO*(l_inputStream: Object): Object, EXTENSIBLE;
BEGIN
        RETURN OpenGLBitmap__new_1__hU(BitmapFactory__s_decodeStream_1__hO(l_inputStream));
    RETURN NIL;
END m_decodeStream_1__pO_rO;
PROCEDURE (VAR this: OpenGLBitmapFactoryDesc) m_createBitmap_1__pO_rO*(l_image: Object): Object, EXTENSIBLE;
BEGIN
        RETURN OpenGLBitmap__new_1__hO(jm_getBitmap_0__h__cAndroidImageInterface((jcast_AndroidImageInterface(l_image))));
    RETURN NIL;
END m_createBitmap_1__pO_rO;


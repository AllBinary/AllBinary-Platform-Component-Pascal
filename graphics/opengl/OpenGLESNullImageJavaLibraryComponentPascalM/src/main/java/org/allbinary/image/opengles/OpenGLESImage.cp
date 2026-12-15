(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESImage extends Image implements OpenGLSurfaceChangedInterface*)
TYPE
  OpenGLESImage* = POINTER TO OpenGLESImageDesc;
  OpenGLESImageDesc* = EXTENSIBLE RECORD (ImageDesc)
    f_commonStrings*: Object;
    f_textureFactory*: Object;
    f_openGLBitmap*: Object;
    f_openGLESImageProperties*: Object;
    f_imageProcessor*: Object;
    f_openGLESImageTranslate*: Object;
  END;
VAR
  OpenGLESImage__sinit: BOOLEAN;
  OpenGLESImage__sv_NULL_OPENGL_IMAGE*: Object;
  OpenGLESImage__sv_texture2dList*: Object;
  OpenGLESImage__sv_TYPE*: INTEGER;
PROCEDURE OpenGLESImage__sget_NULL_OPENGL_IMAGE*(): Object; BEGIN OpenGLESImage__clinit(); RETURN OpenGLESImage__sv_NULL_OPENGL_IMAGE END OpenGLESImage__sget_NULL_OPENGL_IMAGE;
PROCEDURE OpenGLESImage__sset_NULL_OPENGL_IMAGE*(v: Object): Object; BEGIN OpenGLESImage__clinit(); OpenGLESImage__sv_NULL_OPENGL_IMAGE := v; RETURN v END OpenGLESImage__sset_NULL_OPENGL_IMAGE;
PROCEDURE OpenGLESImage__sget_texture2dList*(): Object; BEGIN OpenGLESImage__clinit(); RETURN OpenGLESImage__sv_texture2dList END OpenGLESImage__sget_texture2dList;
PROCEDURE OpenGLESImage__sset_texture2dList*(v: Object): Object; BEGIN OpenGLESImage__clinit(); OpenGLESImage__sv_texture2dList := v; RETURN v END OpenGLESImage__sset_texture2dList;
PROCEDURE OpenGLESImage__sget_TYPE*(): INTEGER; BEGIN OpenGLESImage__clinit(); RETURN OpenGLESImage__sv_TYPE END OpenGLESImage__sget_TYPE;
PROCEDURE OpenGLESImage__sset_TYPE*(v: INTEGER): INTEGER; BEGIN OpenGLESImage__clinit(); OpenGLESImage__sv_TYPE := v; RETURN v END OpenGLESImage__sset_TYPE;
PROCEDURE OpenGLESImage__clinit*();
BEGIN
    IF OpenGLESImage__sinit THEN RETURN END;
    OpenGLESImage__sinit := TRUE;
    Image__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImage__sv_NULL_OPENGL_IMAGE := OpenGLESImage__new_3__hOOO(NullImage__sget_NULL_IMAGE(), PlatformBitmapBaseFactory__sget_NULL_PLATFORM_BITMAP_BASE_FACTORY(), PlatformTextureBaseFactory__sget_NULL_PLATFORM_TEXTURE_BASE_FACTORY());
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImage__sv_texture2dList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImage__sv_TYPE := 4;
END OpenGLESImage__clinit;
PROCEDURE OpenGLESImage__initFields*(this: OpenGLESImage);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLESImageProperties := OpenGLESImageProperties__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageProcessor := OpenGLESImageProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLESImageTranslate := OpenGLESImageTranslate__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImage__initFields;
PROCEDURE OpenGLESImage__init_3__pOOO*(this: OpenGLESImage; l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object);
BEGIN
    Image__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImage__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_openGLBitmap := jm_createBitmap_1__hO__cPlatformBitmapBaseFactory(l_bitmapFactory, l_image);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textureFactory := l_textureFactory;
END OpenGLESImage__init_3__pOOO;
PROCEDURE OpenGLESImage__new_3__pOOO*(l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object): Object;
  VAR this: OpenGLESImage;
BEGIN
    OpenGLESImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESImage__init_3__pOOO(this, l_image, l_bitmapFactory, l_textureFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESImage__new_3__pOOO;
PROCEDURE (VAR this: OpenGLESImageDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLESImageDesc) m_initTexture_1__pO_rZ*(l_gl_j1: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_initTexture_1__pO_rZ;
PROCEDURE (VAR this: OpenGLESImageDesc) m_drawRegion_9__pOIFFFFIII_rV*(l_gl_j1: Object; l_viewHeight: INTEGER; l_x_src: SHORTREAL; l_y_src: SHORTREAL; l_width: SHORTREAL; l_height: SHORTREAL; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_drawRegion_9__pOIFFFFIII_rV;
PROCEDURE (VAR this: OpenGLESImageDesc) m_draw_4__pOIII_rV*(l_gl_j1: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_draw_4__pOIII_rV;
PROCEDURE (VAR this: OpenGLESImageDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN OpenGLESImage__sget_TYPE();
    RETURN 0;
END m_getType_0__p_rI;


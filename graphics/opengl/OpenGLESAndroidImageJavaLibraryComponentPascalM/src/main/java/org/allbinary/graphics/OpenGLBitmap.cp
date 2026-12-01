(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass OpenGLBitmap extends PlatformBitmapBase*)
TYPE
  OpenGLBitmap* = POINTER TO OpenGLBitmapDesc;
  OpenGLBitmapDesc* = EXTENSIBLE RECORD (PlatformBitmapBaseDesc)
    f_bitmap*: Object;
  END;
VAR
  OpenGLBitmap__sinit: BOOLEAN;
PROCEDURE OpenGLBitmap__clinit*();
BEGIN
    IF OpenGLBitmap__sinit THEN RETURN END;
    OpenGLBitmap__sinit := TRUE;
    PlatformBitmapBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLBitmap__clinit;
PROCEDURE OpenGLBitmap__initFields*(this: OpenGLBitmap);
BEGIN
END OpenGLBitmap__initFields;
PROCEDURE OpenGLBitmap__init_1__pO*(this: OpenGLBitmap; l_bitmap: Object);
BEGIN
    PlatformBitmapBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLBitmap__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_bitmap := jcast_Bitmap(l_bitmap);
        IF jr_exc # NIL THEN RETURN END;
END OpenGLBitmap__init_1__pO;
PROCEDURE OpenGLBitmap__new_1__pO*(l_bitmap: Object): Object;
  VAR this: OpenGLBitmap;
BEGIN
    OpenGLBitmap__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLBitmap__init_1__pO(this, l_bitmap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLBitmap__new_1__pO;
PROCEDURE (VAR this: OpenGLBitmapDesc) m_getPixels_7__pAIIIIIII_rV*(l_pixels: JIntArray; l_offset: INTEGER; l_stride: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        jm_getPixels_7__hAIIIIIII__cBitmap(this.f_bitmap, l_pixels, l_offset, l_stride, l_x, l_y, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_getPixels_7__pAIIIIIII_rV;
PROCEDURE (VAR this: OpenGLBitmapDesc) m_setPixels_7__pAIIIIIII_rV*(l_pixels: JIntArray; l_offset: INTEGER; l_stride: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER), EXTENSIBLE;
BEGIN
        jm_setPixels_7__hAIIIIIII__cBitmap(this.f_bitmap, l_pixels, l_offset, l_stride, l_x, l_y, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_setPixels_7__pAIIIIIII_rV;
PROCEDURE (VAR this: OpenGLBitmapDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getWidth_0__h__cBitmap(this.f_bitmap);
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: OpenGLBitmapDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getHeight_0__h__cBitmap(this.f_bitmap);
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: OpenGLBitmapDesc) m_recycle_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_recycle_0__h__cBitmap(this.f_bitmap);
        IF jr_exc # NIL THEN RETURN END;
END m_recycle_0__p_rV;


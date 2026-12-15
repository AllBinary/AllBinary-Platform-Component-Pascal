(* Generated Code Do Not Modify *)
(*jpackage javax.microedition.lcdui*)

(*jclass PlatformImage extends Object*)
TYPE
  PlatformImage* = POINTER TO PlatformImageDesc;
  PlatformImageDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PlatformImage__sinit: BOOLEAN;
PROCEDURE PlatformImage__clinit*();
BEGIN
    IF PlatformImage__sinit THEN RETURN END;
    PlatformImage__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PlatformImage__clinit;
PROCEDURE PlatformImage__initFields*(this: PlatformImage);
BEGIN
END PlatformImage__initFields;
PROCEDURE PlatformImage__init_0__p*(this: PlatformImage);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PlatformImage__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PlatformImage__init_0__p;
PROCEDURE PlatformImage__new_0__p*(): Object;
  VAR this: PlatformImage;
BEGIN
    PlatformImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PlatformImage__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PlatformImage__new_0__p;
PROCEDURE (VAR this: PlatformImageDesc) m_getImage_1__pO_rO*(l_graphicsSurface2: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullImage__sget_NULL_IMAGE();
    RETURN NIL;
END m_getImage_1__pO_rO;
PROCEDURE (VAR this: PlatformImageDesc) m_getSurfaceWidth_2__pOI_rI*(l_graphicsSurface2: Object; l_width: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_width;
    RETURN 0;
END m_getSurfaceWidth_2__pOI_rI;
PROCEDURE (VAR this: PlatformImageDesc) m_getSurfaceHeight_2__pOI_rI*(l_graphicsSurface2: Object; l_height: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_height;
    RETURN 0;
END m_getSurfaceHeight_2__pOI_rI;
PROCEDURE (VAR this: PlatformImageDesc) m_getWidth_2__pOI_rI*(l_image: Object; l_width: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_width;
    RETURN 0;
END m_getWidth_2__pOI_rI;
PROCEDURE (VAR this: PlatformImageDesc) m_getHeight_2__pOI_rI*(l_image: Object; l_height: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN l_height;
    RETURN 0;
END m_getHeight_2__pOI_rI;
PROCEDURE (VAR this: PlatformImageDesc) m_getGraphics_4__pOIIO_rO*(l_graphicsSurface: Object; l_width: INTEGER; l_height: INTEGER; l_image: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getGraphics_4__pOIIO_rO;
PROCEDURE (VAR this: PlatformImageDesc) m_drawImage_6__pOIIIOO_rV*(l_image: Object; l_x: INTEGER; l_y: INTEGER; l_anchor: INTEGER; l_g2: Object; l_g: Object), EXTENSIBLE;
BEGIN
END m_drawImage_6__pOIIIOO_rV;
PROCEDURE (VAR this: PlatformImageDesc) m_drawRegion_10__pOIIIIIIIIO_rV*(l_image: Object; l_x_src: INTEGER; l_y_src: INTEGER; l_width: INTEGER; l_height: INTEGER; l_transform: INTEGER; l_x_dst: INTEGER; l_y_dst: INTEGER; l_anchor: INTEGER; l_g_j1: Object), EXTENSIBLE;
BEGIN
END m_drawRegion_10__pOIIIIIIIIO_rV;
PROCEDURE (VAR this: PlatformImageDesc) m_getRGB_8__pAIIIIIIIO_rV*(l_argb: JIntArray; l_offset: INTEGER; l_scanlength: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER; l_image: Object), EXTENSIBLE;
BEGIN
END m_getRGB_8__pAIIIIIIIO_rV;
PROCEDURE (VAR this: PlatformImageDesc) m_setRGB_8__pAIIIIIIIO_rV*(l_argb: JIntArray; l_offset: INTEGER; l_scanlength: INTEGER; l_x: INTEGER; l_y: INTEGER; l_width: INTEGER; l_height: INTEGER; l_image: Object), EXTENSIBLE;
BEGIN
END m_setRGB_8__pAIIIIIIIO_rV;
PROCEDURE (VAR this: PlatformImageDesc) m_getData_1__pO_rAI*(l_image: Object): JIntArray, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getData_1__pO_rAI;


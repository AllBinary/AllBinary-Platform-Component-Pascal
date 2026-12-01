(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageUtil extends Object*)
TYPE
  ImageUtil* = POINTER TO ImageUtilDesc;
  ImageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_IIOIMAGE_POOL_NAME*: Object;
    f_CREATE_BUFFERED_IMAGE*: Object;
  END;
VAR
  ImageUtil__sinit: BOOLEAN;
  ImageUtil__sv_instance*: Object;
PROCEDURE ImageUtil__sget_instance*(): Object; BEGIN ImageUtil__clinit(); RETURN ImageUtil__sv_instance END ImageUtil__sget_instance;
PROCEDURE ImageUtil__sset_instance*(v: Object): Object; BEGIN ImageUtil__clinit(); ImageUtil__sv_instance := v; RETURN v END ImageUtil__sset_instance;
PROCEDURE ImageUtil__clinit*();
BEGIN
    IF ImageUtil__sinit THEN RETURN END;
    ImageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageUtil__sv_instance := ImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageUtil__clinit;
PROCEDURE ImageUtil__initFields*(this: ImageUtil);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_IIOIMAGE_POOL_NAME := jr_str("IIOIMAGE_POOL_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREATE_BUFFERED_IMAGE := jr_str("createBufferedImage");
    IF jr_exc # NIL THEN RETURN END;
END ImageUtil__initFields;
PROCEDURE ImageUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageUtil__sget_instance();
    RETURN NIL;
END ImageUtil__s_getInstance_0__p;
PROCEDURE ImageUtil__init_0__p*(this: ImageUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageUtil__init_0__p;
PROCEDURE ImageUtil__new_0__p*(): Object;
  VAR this: ImageUtil;
BEGIN
    ImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUtil__new_0__p;
PROCEDURE (VAR this: ImageUtilDesc) m_getDefaultConfiguration_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_ge: Object;
    l_gd: Object;
BEGIN
        l_ge := GraphicsEnvironment__s_getLocalGraphicsEnvironment_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_gd := jm_getDefaultScreenDevice_0__h__cGraphicsEnvironment(l_ge);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getDefaultConfiguration_0__h__cGraphicsDevice(l_gd);
    RETURN NIL;
END m_getDefaultConfiguration_0__p_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_create_2__pII_rO*(l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_graphicsConfiguration: Object;
BEGIN
        l_graphicsConfiguration := ImageUtil__u_getDefaultConfiguration_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_createCompatibleImage_3__hIIU__cGraphicsConfiguration(l_graphicsConfiguration, l_width, l_height, Transparency__sget_TRANSLUCENT());
    RETURN NIL;
END m_create_2__pII_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImageForResize_3__pAOIZ_rAO*(l_bufferedImageArray: JObjArray; l_percent: INTEGER; l_scale: BOOLEAN): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_scaledBufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_newWidth: INTEGER;
    l_newHeight: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledBufferedImageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := l_bufferedImageArray.a[l_index];
            l_newWidth := (jr_idiv((jm_getWidth_0__h__cBufferedImage(l_bufferedImage) * l_percent), 100));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newHeight := (jr_idiv((jm_getHeight_0__h__cBufferedImage(l_bufferedImage) * l_percent), 100));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledBufferedImageArray.a[l_index] := ImageUtil__u_createBufferedImage_4__hOIIZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, l_scale);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledBufferedImageArray;
    RETURN NIL;
END m_createBufferedImageForResize_3__pAOIZ_rAO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage2_3__pAOFZ_rAO*(l_bufferedImageArray: JObjArray; l_percent: SHORTREAL; l_scale: BOOLEAN): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_scaledBufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_newWidth: INTEGER;
    l_newHeight: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledBufferedImageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := l_bufferedImageArray.a[l_index];
            l_newWidth := jr_d2i(((jr_d2f(jm_getWidth_0__h__cBufferedImage(l_bufferedImage)) * l_percent)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newHeight := jr_d2i(((jr_d2f(jm_getHeight_0__h__cBufferedImage(l_bufferedImage)) * l_percent)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledBufferedImageArray.a[l_index] := ImageUtil__u_createBufferedImage_4__hOIIZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, l_scale);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledBufferedImageArray;
    RETURN NIL;
END m_createBufferedImage2_3__pAOFZ_rAO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage3_4__pAOIIZ_rAO*(l_bufferedImageArray: JObjArray; l_width: INTEGER; l_height: INTEGER; l_scale: BOOLEAN): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_scaledBufferedImageArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledBufferedImageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledBufferedImageArray.a[l_index] := ImageUtil__u_createBufferedImage_4__hOIIZ(this.jself, l_bufferedImageArray.a[l_index], l_width, l_height, l_scale);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledBufferedImageArray;
    RETURN NIL;
END m_createBufferedImage3_4__pAOIIZ_rAO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImageForSave_3__pOII_rO*(l_bufferedImage: Object; l_newWidth: INTEGER; l_newHeight: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ImageUtil__u_createBufferedImage_4__hOIIZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, TRUE);
    RETURN NIL;
END m_createBufferedImageForSave_3__pOII_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage_4__pOIIZ_rO*(l_bufferedImage: Object; l_newWidth: INTEGER; l_newHeight: INTEGER; l_scale: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        RETURN ImageUtil__u_createBufferedImageAllowTranslate_5__hOIIZZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, l_scale, FALSE);
    RETURN NIL;
END m_createBufferedImage_4__pOIIZ_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImageAllowTranslate_5__pOIIZZ_rO*(l_bufferedImage: Object; l_newWidth: INTEGER; l_newHeight: INTEGER; l_scale: BOOLEAN; l_allowTranslate: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_width: REAL;
    l_height: REAL;
    l_d_newWidth: REAL;
    l_d_newHeight: REAL;
    l_widthRatio: REAL;
    l_heightRatio: REAL;
    l_ratioX: REAL;
    l_ratioY: REAL;
    l_affineTransform: Object;
    l_dx: REAL;
    l_dy: REAL;
    l_newBufferedImage: Object;
    l_graphics: Object;
BEGIN
        l_width := jr_d(jm_getWidth_0__h__cBufferedImage(l_bufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height := jr_d(jm_getHeight_0__h__cBufferedImage(l_bufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_d_newWidth := jr_d(l_newWidth);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_d_newHeight := jr_d(l_newHeight);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_widthRatio := (l_d_newWidth / l_width);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_heightRatio := (l_d_newHeight / l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_ratioX := 1.0E0;
        l_ratioY := 1.0E0;
        IF l_scale THEN
            l_ratioX := l_widthRatio;
            l_ratioY := l_heightRatio;
        END;
        l_affineTransform := AffineTransform__s_getScaleInstance_2__hDD(l_ratioX, l_ratioY);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((~l_scale) & l_allowTranslate) THEN
            l_dx := (((jr_d(l_newWidth) - l_width)) / 2.0E0);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_dy := (((jr_d(l_newHeight) - l_height)) / 2.0E0);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_translate_2__hDD__cAffineTransform(l_affineTransform, l_dx, l_dy);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newBufferedImage := BufferedImage__new_3__hIIU(l_newWidth, l_newHeight, BufferedImage__sget_TYPE_INT_ARGB_PRE());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphics := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_drawRenderedImage_2__hOO__cGraphics2D(l_graphics, l_bufferedImage, l_affineTransform);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newBufferedImage;
    RETURN NIL;
END m_createBufferedImageAllowTranslate_5__pOIIZZ_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImageWithLargerCanvas_3__pOII_rO*(l_bufferedImage: Object; l_newWidth: INTEGER; l_newHeight: INTEGER): Object, EXTENSIBLE;
  VAR
    l_width: REAL;
    l_height: REAL;
    l_d_newWidth: REAL;
    l_d_newHeight: REAL;
    l_widthRatio: REAL;
    l_heightRatio: REAL;
    l_dx2: INTEGER;
    l_dy2: INTEGER;
    l_dx: INTEGER;
    l_dy: INTEGER;
    l_dx4: INTEGER;
    l_dy4: INTEGER;
    l_newBufferedImage: Object;
    l_graphics: Object;
BEGIN
        l_width := jr_d(jm_getWidth_0__h__cBufferedImage(l_bufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height := jr_d(jm_getHeight_0__h__cBufferedImage(l_bufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_d_newWidth := jr_d(l_newWidth);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_d_newHeight := jr_d(l_newHeight);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_widthRatio := (l_d_newWidth / l_width);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_heightRatio := (l_d_newHeight / l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dx2 := jr_d2i(((jr_d(l_newWidth) - l_width)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dy2 := jr_d2i(((jr_d(l_newHeight) - l_height)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dx := jr_idiv(l_dx2, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dy := jr_idiv(l_dy2, 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dx4 := jr_idiv(l_dx2, 4);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dy4 := jr_idiv(l_dy2, 4);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newBufferedImage := BufferedImage__new_3__hIIU(l_newWidth, l_newHeight, BufferedImage__sget_TYPE_INT_ARGB_PRE());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphics := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_drawImage_4__hOIIN__cGraphics2D(l_graphics, l_bufferedImage, l_dx4, l_dy4, NIL);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newBufferedImage;
    RETURN NIL;
END m_createBufferedImageWithLargerCanvas_3__pOII_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_convertToBufferedImage_1__pO_rO*(l_toolkitImage: Object): Object, EXTENSIBLE;
  VAR
    l_bufferedImage: Object;
    l_g2d: Object;
BEGIN
        IF (l_toolkitImage = NIL) THEN
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImage := BufferedImage__new_3__hUUU(jm_getWidth_1__hN__cImage(l_toolkitImage, NIL), jm_getHeight_1__hN__cImage(l_toolkitImage, NIL), BufferedImage__sget_TYPE_INT_ARGB());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_g2d := jm_createGraphics_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_drawImage_4__hOIIN__cGraphics2D(l_g2d, l_toolkitImage, 0, 0, NIL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_dispose_0__h__cGraphics2D(l_g2d);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImage;
    RETURN NIL;
END m_convertToBufferedImage_1__pO_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_getBufferedImage_1__pO_rO*(l_image: Object): Object, EXTENSIBLE;
  VAR
    l_bufferedImage: Object;
    l_j2seImage: Object;
BEGIN
        
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_j2seImage := jcast_J2SEMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := jcast_BufferedImage(jm_getImage_0__h__cJ2SEMutableImage(l_j2seImage));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_j2seImage := jcast_J2SEImmutableImage(l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := jcast_BufferedImage(jm_getImage_0__h__cJ2SEImmutableImage(l_j2seImage));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImage;
    RETURN NIL;
END m_getBufferedImage_1__pO_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_toString_1__pO_rT*(l_bufferedImage: Object): Object, EXTENSIBLE;
  VAR
    l_commonLabels: Object;
    l_stringBuffer: Object;
BEGIN
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" BufferedImage -"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getWidth_0__h__cBufferedImage(l_bufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getHeight_0__h__cBufferedImage(l_bufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Type: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_getType_0__h__cBufferedImage(l_bufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_1__pO_rT;


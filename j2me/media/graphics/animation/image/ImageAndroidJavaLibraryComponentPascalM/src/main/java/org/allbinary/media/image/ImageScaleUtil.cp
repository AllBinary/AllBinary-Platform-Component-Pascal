(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageScaleUtil extends Object*)
TYPE
  ImageScaleUtil* = POINTER TO ImageScaleUtilDesc;
  ImageScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_anchor*: INTEGER;
    f_imageBasicArrayList*: Object;
    f_scaledImageBasicArrayList*: Object;
    f_scaleXBasicArrayList*: Object;
    f_scaleYBasicArrayList*: Object;
  END;
VAR
  ImageScaleUtil__sinit: BOOLEAN;
  ImageScaleUtil__sv_instance*: Object;
PROCEDURE ImageScaleUtil__sget_instance*(): Object; BEGIN ImageScaleUtil__clinit(); RETURN ImageScaleUtil__sv_instance END ImageScaleUtil__sget_instance;
PROCEDURE ImageScaleUtil__sset_instance*(v: Object): Object; BEGIN ImageScaleUtil__clinit(); ImageScaleUtil__sv_instance := v; RETURN v END ImageScaleUtil__sset_instance;
PROCEDURE ImageScaleUtil__clinit*();
BEGIN
    IF ImageScaleUtil__sinit THEN RETURN END;
    ImageScaleUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageScaleUtil__sv_instance := ImageScaleUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageScaleUtil__clinit;
PROCEDURE ImageScaleUtil__initFields*(this: ImageScaleUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageBasicArrayList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaledImageBasicArrayList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaleXBasicArrayList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scaleYBasicArrayList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageScaleUtil__initFields;
PROCEDURE ImageScaleUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageScaleUtil__sget_instance();
    RETURN NIL;
END ImageScaleUtil__s_getInstance_0__p;
PROCEDURE ImageScaleUtil__init_0__p*(this: ImageScaleUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageScaleUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageScaleUtil__init_0__p;
PROCEDURE ImageScaleUtil__new_0__p*(): Object;
  VAR this: ImageScaleUtil;
BEGIN
    ImageScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageScaleUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageScaleUtil__new_0__p;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_createImage2_7__pOOFFFFZ_rO*(l_imageCache: Object; l_originalImage: Object; l_scaleNominatorX: SHORTREAL; l_scaleDenominatorX: SHORTREAL; l_scaleNominatorY: SHORTREAL; l_scaleDenominatorY: SHORTREAL; l_cached: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        RETURN ImageScaleUtil__u_createImage3_8__hOOFFFFZZ(this.jself, l_imageCache, l_originalImage, l_scaleNominatorX, l_scaleDenominatorX, l_scaleNominatorY, l_scaleDenominatorY, l_cached, TRUE);
    RETURN NIL;
END m_createImage2_7__pOOFFFFZ_rO;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_createImage3_8__pOOFFFFZZ_rO*(l_imageCache: Object; l_originalImage: Object; l_scaleNominatorX: SHORTREAL; l_scaleDenominatorX: SHORTREAL; l_scaleNominatorY: SHORTREAL; l_scaleDenominatorY: SHORTREAL; l_cached: BOOLEAN; l_mutable: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_scaleX: SHORTREAL;
    l_scaleY: SHORTREAL;
BEGIN
        l_scaleX := (l_scaleNominatorX / l_scaleDenominatorX);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaleY := (l_scaleNominatorY / l_scaleDenominatorY);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageScaleUtil__u_createImage_5__hOOFFZ(this.jself, l_imageCache, l_originalImage, l_scaleX, l_scaleY, l_cached);
    RETURN NIL;
END m_createImage3_8__pOOFFFFZZ_rO;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_createImage_5__pOOFFZ_rO*(l_imageCache: Object; l_originalImage: Object; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_cached: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_originalAndroidImage: Object;
    l_originalBitmap: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_index: INTEGER;
    l_alreadyAvailable: BOOLEAN;
    l_scaleX2Float: Object;
    l_scaleX2: SHORTREAL;
    l_scaleY2Float: Object;
    l_scaleY2: SHORTREAL;
    l_scaledImage: Object;
BEGIN
        l_originalAndroidImage := jcast_AndroidImageInterface(l_originalImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_originalBitmap := jm_getBitmap_0__h__cAndroidImageInterface(l_originalAndroidImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_width := jr_d2i(((jr_d2f(jm_getWidth_0__h__cBitmap(l_originalBitmap)) * l_scaleX)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height := jr_d2i(((jr_d2f(jm_getHeight_0__h__cBitmap(l_originalBitmap)) * l_scaleY)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := jm_indexOf_1__hO__cBasicArrayList(this.f_imageBasicArrayList, l_originalImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_alreadyAvailable := FALSE;
        IF (l_index >= 0) THEN
            l_scaleX2Float := jcast_Float(jm_get_1__hI__cBasicArrayList(this.f_scaleXBasicArrayList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaleX2 := jm_floatValue_0__h__cFloat(l_scaleX2Float);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaleY2Float := jcast_Float(jm_get_1__hI__cBasicArrayList(this.f_scaleYBasicArrayList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaleY2 := jm_floatValue_0__h__cFloat(l_scaleY2Float);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((l_scaleX2 = l_scaleX) & (l_scaleY2 = l_scaleY)) THEN
                l_alreadyAvailable := TRUE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_alreadyAvailable THEN
            RETURN jcast_Image(jm_get_1__hI__cBasicArrayList(this.f_scaledImageBasicArrayList, l_index));
        ELSE
            l_scaledImage := ImageScaleUtil__u_getScaledImage_7__hOOFFIIZ(this.jself, l_imageCache, l_originalImage, l_scaleX, l_scaleY, l_width, l_height, l_cached);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(this.f_imageBasicArrayList, l_originalImage);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(this.f_scaledImageBasicArrayList, l_scaledImage);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hF__cBasicArrayList(this.f_scaleXBasicArrayList, l_scaleX);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hF__cBasicArrayList(this.f_scaleYBasicArrayList, l_scaleY);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_scaledImage;
        END;
    RETURN NIL;
END m_createImage_5__pOOFFZ_rO;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_getScaledImage_7__pOOFFIIZ_rO*(l_imageCache: Object; l_originalImage: Object; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_width: INTEGER; l_height: INTEGER; l_cached: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_image: Object;
    l_matrix: Object;
BEGIN
        l_image := NullImage__sget_NULL_IMAGE();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_cached THEN
            l_image := jm_get_3__hTII__cImageCache(l_imageCache, jm_getName_0__h(jr_classOf(this.jself)), l_width, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_image := jm_get_3__hTII__cImageCache(l_imageCache, jgetf_CREATE_IMAGE__cCommonStrings(this.f_commonStrings), l_width, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_matrix := Matrix__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            ImageScaleUtil__u_scale_4__hOOFF(this.jself, l_image, l_matrix, l_scaleX, l_scaleY);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_drawImage_4__hOIII__cGraphics(jm_getGraphics_0__h__cImage(l_image), l_originalImage, 0, 0, this.f_anchor);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_image;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Not Mutable")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getScaledImage_7__pOOFFIIZ_rO;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_scale_4__pOOFF_rV*(l_image: Object; l_matrix: Object; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL), EXTENSIBLE;
  VAR
    l_canvas: Object;
BEGIN
        jm_setScale_2__hFF__cMatrix(l_matrix, l_scaleX, l_scaleY);
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jm_getCanvas_0__h__cAndroidImageInterface((jcast_AndroidImageInterface(l_image)));
        IF jr_exc # NIL THEN RETURN END;
        jm_concat_1__hO__cCanvas(l_canvas, l_matrix);
        IF jr_exc # NIL THEN RETURN END;
END m_scale_4__pOOFF_rV;


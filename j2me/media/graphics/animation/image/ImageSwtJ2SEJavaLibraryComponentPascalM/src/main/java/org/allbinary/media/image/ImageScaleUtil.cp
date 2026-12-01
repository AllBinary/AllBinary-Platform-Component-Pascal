(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageScaleUtil extends Object*)
TYPE
  ImageScaleUtil* = POINTER TO ImageScaleUtilDesc;
  ImageScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageCopyUtil*: Object;
    f_gameFeatureFactory*: Object;
    f_features*: Object;
    f_NO_COPY*: Object;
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
    this.f_imageCopyUtil := ImageCopyUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameFeatureFactory := GameFeatureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_features := Features__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_COPY := jr_str("SWT should not copy images after initial loading as the alpha is not honored");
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
    l_width: INTEGER;
    l_height: INTEGER;
    l_scaleX: SHORTREAL;
    l_scaleY: SHORTREAL;
    l_scaledImage: Object;
BEGIN
        IF (~jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_POST_IMAGE_LOADING_MODIFICATION__cGameFeatureFactory(this.f_gameFeatureFactory))) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_NO_COPY, this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_originalImage;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_width := jm_getWidth_0__h__cImage(l_originalImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height := jm_getHeight_0__h__cImage(l_originalImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaleX := (l_scaleNominatorX / l_scaleDenominatorX);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaleY := (l_scaleNominatorY / l_scaleDenominatorY);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledImage := jm_createImageWH_4__hOIIZ__cImageCopyUtil(this.f_imageCopyUtil, l_originalImage, jr_d2i(((l_scaleX * jr_d2f(l_width)))), jr_d2i(((l_scaleY * jr_d2f(l_height)))), l_mutable);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledImage;
    RETURN NIL;
END m_createImage3_8__pOOFFFFZZ_rO;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_scale2_8__pOAOAOIFFFF_rV*(l_originalImage: Object; l_originalImageArray: JObjArray; l_ximageToShowArray: JObjArray; l_unused: INTEGER; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
        ImageScaleUtil__u_scale_9__hOAOAOIFFFFZ(this.jself, l_originalImage, l_originalImageArray, l_ximageToShowArray, l_unused, l_scaleX, l_scaleY, l_maxScaleX, l_maxScaleY, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_scale2_8__pOAOAOIFFFF_rV;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_scale_9__pOAOAOIFFFFZ_rV*(l_originalImage: Object; l_originalImageArray: JObjArray; l_ximageToShowArray: JObjArray; l_unused: INTEGER; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL; l_mutable: BOOLEAN), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_height: INTEGER;
    l_scaledImage: Object;
BEGIN
        l_width := jm_getWidth_0__h__cImage(l_originalImage);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cImage(l_originalImage);
        IF jr_exc # NIL THEN RETURN END;
        l_scaledImage := jm_createImageWH_4__hOIIZ__cImageCopyUtil(this.f_imageCopyUtil, l_originalImage, jr_d2i(((l_scaleX * jr_d2f(l_width)))), jr_d2i(((l_scaleY * jr_d2f(l_height)))), l_mutable);
        IF jr_exc # NIL THEN RETURN END;
        l_originalImageArray.a[0] := l_scaledImage;
END m_scale_9__pOAOAOIFFFFZ_rV;


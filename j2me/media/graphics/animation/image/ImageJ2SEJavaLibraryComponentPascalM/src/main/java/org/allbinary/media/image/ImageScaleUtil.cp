(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageScaleUtil extends Object*)
TYPE
  ImageScaleUtil* = POINTER TO ImageScaleUtilDesc;
  ImageScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageUtil*: Object;
    f_imageJ2SEUtil*: Object;
    f_imageCreationUtil*: Object;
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
    this.f_imageUtil := ImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageJ2SEUtil := ImageJ2SEUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageCreationUtil := ImageCreationUtil__s_getInstance_0__h();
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
    l_image: Object;
BEGIN
        l_width := jm_getWidth_0__h__cImage(l_originalImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height := jm_getHeight_0__h__cImage(l_originalImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaleX := (l_scaleNominatorX / l_scaleDenominatorX);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaleY := (l_scaleNominatorY / l_scaleDenominatorY);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        IF l_cached THEN
            l_image := jm_get_3__hTII__cImageCache(l_imageCache, jm_getName_0__h(jr_classOf(this.jself)), jr_d2i(((jr_d2f(l_width) * l_scaleX))), jr_d2i(((jr_d2f(l_height) * l_scaleY))));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_image := jm_get_3__hTII__cImageCache(l_imageCache, jr_str("createImage"), jr_d2i(((jr_d2f(l_width) * l_scaleX))), jr_d2i(((jr_d2f(l_height) * l_scaleY))));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        ImageScaleUtil__u_scale_5__hOOFFZ(this.jself, l_originalImage, l_image, l_scaleX, l_scaleY, TRUE);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_createImage3_8__pOOFFFFZZ_rO;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_scale2_8__pOAOAOIFFFF_rV*(l_originalImage: Object; l_originalImageArray: JObjArray; l_ximageToShowArray: JObjArray; l_unused: INTEGER; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
        IF (((l_maxScaleX * jr_d2f(jm_getWidth_0__h__cImage(l_originalImage))) > jr_d2f(jm_getWidth_0__h(l_originalImageArray.a[0]))) OR ((l_maxScaleY * jr_d2f(jm_getHeight_0__h__cImage(l_originalImage))) > jr_d2f(jm_getHeight_0__h(l_originalImageArray.a[0])))) THEN
            l_originalImageArray.a[0] := jm_createImage_4__hIIFF__cImageCreationUtil(this.f_imageCreationUtil, jm_getWidth_0__h__cImage(l_originalImage), jm_getHeight_0__h__cImage(l_originalImage), l_maxScaleX, l_maxScaleY);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ImageScaleUtil__u_scale_5__hOOFFZ(this.jself, l_originalImage, l_originalImageArray.a[0], l_scaleX, l_scaleY, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_scale2_8__pOAOAOIFFFF_rV;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_scale_5__pOOFFZ_rV*(l_originalImage: Object; l_newMaxSizeImage: Object; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_clear: BOOLEAN), EXTENSIBLE;
  VAR
    l_bufferedImage: Object;
    l_newBufferedImage: Object;
    l_at: Object;
    l_g: Object;
BEGIN
        l_bufferedImage := jm_getBufferedImage_1__hO__cImageUtil(this.f_imageUtil, l_originalImage);
        IF jr_exc # NIL THEN RETURN END;
        l_newBufferedImage := jm_getBufferedImage_1__hO__cImageUtil(this.f_imageUtil, l_newMaxSizeImage);
        IF jr_exc # NIL THEN RETURN END;
        l_at := AffineTransform__s_getScaleInstance_2__hFF(l_scaleX, l_scaleY);
        IF jr_exc # NIL THEN RETURN END;
        l_g := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        IF l_clear THEN
            jm_setBackground_1__hO__cGraphics2D(l_g, jgetf_TRANSPARENT_COLOR__cImageJ2SEUtil(this.f_imageJ2SEUtil));
            IF jr_exc # NIL THEN RETURN END;
            jm_clearRect_4__hIIII__cGraphics2D(l_g, 0, 0, jm_getWidth_0__h__cBufferedImage(l_newBufferedImage), jm_getHeight_0__h__cBufferedImage(l_newBufferedImage));
            IF jr_exc # NIL THEN RETURN END;
        END;
        jm_drawRenderedImage_2__hOO__cGraphics2D(l_g, l_bufferedImage, l_at);
        IF jr_exc # NIL THEN RETURN END;
        jm_dispose_0__h__cGraphics2D(l_g);
        IF jr_exc # NIL THEN RETURN END;
END m_scale_5__pOOFFZ_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageCopyUtil extends Object*)
TYPE
  ImageCopyUtil* = POINTER TO ImageCopyUtilDesc;
  ImageCopyUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageCreationUtil*: Object;
    f_anchor*: INTEGER;
    f_gameFeatureFactory*: Object;
    f_features*: Object;
    f_NO_COPY*: Object;
  END;
VAR
  ImageCopyUtil__sinit: BOOLEAN;
  ImageCopyUtil__sv_instance*: Object;
PROCEDURE ImageCopyUtil__sget_instance*(): Object; BEGIN ImageCopyUtil__clinit(); RETURN ImageCopyUtil__sv_instance END ImageCopyUtil__sget_instance;
PROCEDURE ImageCopyUtil__sset_instance*(v: Object): Object; BEGIN ImageCopyUtil__clinit(); ImageCopyUtil__sv_instance := v; RETURN v END ImageCopyUtil__sset_instance;
PROCEDURE ImageCopyUtil__clinit*();
BEGIN
    IF ImageCopyUtil__sinit THEN RETURN END;
    ImageCopyUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageCopyUtil__sv_instance := ImageCopyUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageCopyUtil__clinit;
PROCEDURE ImageCopyUtil__initFields*(this: ImageCopyUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageCreationUtil := ImageCreationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameFeatureFactory := GameFeatureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_features := Features__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_COPY := jr_str("J2ME does not need to copy images after initial loading");
    IF jr_exc # NIL THEN RETURN END;
END ImageCopyUtil__initFields;
PROCEDURE ImageCopyUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageCopyUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageCopyUtil__sget_instance();
    RETURN NIL;
END ImageCopyUtil__s_getInstance_0__p;
PROCEDURE ImageCopyUtil__init_0__p*(this: ImageCopyUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCopyUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageCopyUtil__init_0__p;
PROCEDURE ImageCopyUtil__new_0__p*(): Object;
  VAR this: ImageCopyUtil;
BEGIN
    ImageCopyUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCopyUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCopyUtil__new_0__p;
PROCEDURE (VAR this: ImageCopyUtilDesc) m_createImageForRotation_1__pO_rO*(l_originalImage: Object): Object, EXTENSIBLE;
BEGIN
        RETURN ImageCopyUtil__u_createImage_1__hO(this.jself, l_originalImage);
    RETURN NIL;
END m_createImageForRotation_1__pO_rO;
PROCEDURE (VAR this: ImageCopyUtilDesc) m_createImage_1__pO_rO*(l_originalImage: Object): Object, EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        IF (~jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_POST_IMAGE_LOADING_MODIFICATION__cGameFeatureFactory(this.f_gameFeatureFactory))) THEN
            jm_put_4__hTOTO__cLogUtil(this.f_logUtil, this.f_NO_COPY, this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), Exception__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_originalImage;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := jm_createImageWH_2__hII__cImageCreationUtil(this.f_imageCreationUtil, jm_getWidth_0__h__cImage(l_originalImage), jm_getHeight_0__h__cImage(l_originalImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            jm_drawImage_4__hOIII__cGraphics(jm_getGraphics_0__h__cImage(l_image), l_originalImage, 0, 0, this.f_anchor);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_image;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Not Mutable")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createImage_1__pO_rO;
PROCEDURE (VAR this: ImageCopyUtilDesc) m_createImageScale_3__pOFZ_rO*(l_originalImage: Object; l_canvasScale: SHORTREAL; l_resize: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_newWidth: INTEGER;
    l_newHeight: INTEGER;
    l_image: Object;
    l_halfWidthDelta: INTEGER;
    l_halfHeightDelta: INTEGER;
    l_graphics: Object;
BEGIN
        IF (~jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_POST_IMAGE_LOADING_MODIFICATION__cGameFeatureFactory(this.f_gameFeatureFactory))) THEN
            jm_put_4__hTOTO__cLogUtil(this.f_logUtil, this.f_NO_COPY, this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), Exception__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_originalImage;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newWidth := jr_d2i(((jr_d2f(jm_getWidth_0__h__cImage(l_originalImage)) * l_canvasScale)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newHeight := jr_d2i(((jr_d2f(jm_getHeight_0__h__cImage(l_originalImage)) * l_canvasScale)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_resize THEN
            IF (l_newWidth < l_newHeight) THEN
                l_newWidth := l_newHeight;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_newHeight < l_newWidth) THEN
                l_newHeight := l_newWidth;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        l_image := jm_createImageWH_2__hII__cImageCreationUtil(this.f_imageCreationUtil, l_newWidth, l_newHeight);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_halfWidthDelta := jr_idiv(((l_newWidth - jm_getWidth_0__h__cImage(l_originalImage))), 2);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_halfHeightDelta := jr_idiv(((l_newHeight - jm_getHeight_0__h__cImage(l_originalImage))), 2);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_graphics := jm_getGraphics_0__h__cImage(l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_drawImage_4__hOIII__cGraphics(l_graphics, l_originalImage, l_halfWidthDelta, l_halfHeightDelta, this.f_anchor);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_image;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Not Mutable")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createImageScale_3__pOFZ_rO;


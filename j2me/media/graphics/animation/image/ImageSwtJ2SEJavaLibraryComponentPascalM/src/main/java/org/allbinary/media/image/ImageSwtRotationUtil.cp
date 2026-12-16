(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageSwtRotationUtil extends Object*)
TYPE
  ImageSwtRotationUtil* = POINTER TO ImageSwtRotationUtilDesc;
  ImageSwtRotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageUtil*: Object;
    f_gameFeatureFactory*: Object;
    f_features*: Object;
    f_NO_COPY*: Object;
  END;
VAR
  ImageSwtRotationUtil__sinit: BOOLEAN;
  ImageSwtRotationUtil__sv_instance*: Object;
PROCEDURE ImageSwtRotationUtil__sget_instance*(): Object; BEGIN ImageSwtRotationUtil__clinit(); RETURN ImageSwtRotationUtil__sv_instance END ImageSwtRotationUtil__sget_instance;
PROCEDURE ImageSwtRotationUtil__sset_instance*(v: Object): Object; BEGIN ImageSwtRotationUtil__clinit(); ImageSwtRotationUtil__sv_instance := v; RETURN v END ImageSwtRotationUtil__sset_instance;
PROCEDURE ImageSwtRotationUtil__clinit*();
BEGIN
    IF ImageSwtRotationUtil__sinit THEN RETURN END;
    ImageSwtRotationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageSwtRotationUtil__sv_instance := ImageSwtRotationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageSwtRotationUtil__clinit;
PROCEDURE ImageSwtRotationUtil__initFields*(this: ImageSwtRotationUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageUtil := ImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameFeatureFactory := GameFeatureFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_features := Features__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_COPY := jr_str("SWT should not copy images after initial loading as the alpha is not honored");
    IF jr_exc # NIL THEN RETURN END;
END ImageSwtRotationUtil__initFields;
PROCEDURE ImageSwtRotationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageSwtRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageSwtRotationUtil__sget_instance();
    RETURN NIL;
END ImageSwtRotationUtil__s_getInstance_0__p;
PROCEDURE ImageSwtRotationUtil__init_0__p*(this: ImageSwtRotationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageSwtRotationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageSwtRotationUtil__init_0__p;
PROCEDURE ImageSwtRotationUtil__new_0__p*(): Object;
  VAR this: ImageSwtRotationUtil;
BEGIN
    ImageSwtRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageSwtRotationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageSwtRotationUtil__new_0__p;
PROCEDURE (VAR this: ImageSwtRotationUtilDesc) m_getRotatedImage_2__pOI_rO*(l_bufferedImage: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF (~jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_POST_IMAGE_LOADING_MODIFICATION__cGameFeatureFactory(this.f_gameFeatureFactory))) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_NO_COPY, this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_bufferedImage;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImage;
    RETURN NIL;
END m_getRotatedImage_2__pOI_rO;
PROCEDURE (VAR this: ImageSwtRotationUtilDesc) m_getRotatedImage2_4__pOOOF_rO*(l_bufferedImage: Object; l_newBufferedImage: Object; l_gc: Object; l_angle: SHORTREAL): Object, EXTENSIBLE;
BEGIN
        IF (~jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_POST_IMAGE_LOADING_MODIFICATION__cGameFeatureFactory(this.f_gameFeatureFactory))) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, this.f_NO_COPY, this.jself, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_bufferedImage;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImage;
    RETURN NIL;
END m_getRotatedImage2_4__pOOOF_rO;
PROCEDURE (VAR this: ImageSwtRotationUtilDesc) m_rotateImage_4__pOOOI_rO*(l_originalSwtImage: Object; l_newSwtImage: Object; l_gc: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ImageSwtRotationUtil__u_getRotatedImage2_4__hOOOI(this.jself, l_originalSwtImage, l_newSwtImage, l_gc, l_totalAngle);
    RETURN NIL;
END m_rotateImage_4__pOOOI_rO;
PROCEDURE (VAR this: ImageSwtRotationUtilDesc) m_getRotatedImageSWT_4__pOOOI_rO*(l_bufferedImage: Object; l_newSwtImage: Object; l_gc: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ImageSwtRotationUtil__u_getRotatedImage2_4__hOOOI(this.jself, l_bufferedImage, l_newSwtImage, l_gc, l_totalAngle);
    RETURN NIL;
END m_getRotatedImageSWT_4__pOOOI_rO;
PROCEDURE (VAR this: ImageSwtRotationUtilDesc) m_getRotatedImages_3__pOII_rAO*(l_bufferedImage: Object; l_numberOfFrames: INTEGER; l_totalAngle: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_bufferedImageArray: JObjArray;
    l_angle_j1: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_bufferedImageArray := jr_newObjArray(l_numberOfFrames);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_angle_j1 := ((jr_idiv(l_totalAngle, l_size)) * l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImageArray.a[l_index] := ImageSwtRotationUtil__u_getRotatedImage_2__hOI(this.jself, l_bufferedImage, l_angle_j1);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImageArray;
    RETURN NIL;
END m_getRotatedImages_3__pOII_rAO;
PROCEDURE (VAR this: ImageSwtRotationUtilDesc) m_createSpriteImage_1__pAO_rO*(l_bufferedImageArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_columns: INTEGER;
    l_rows: INTEGER;
    l_size: INTEGER;
    l_firstBufferedImage: Object;
    l_imageData: Object;
    l_bufferedImage: Object;
    l_gc: Object;
    l_columnIndex: INTEGER;
    l_rowIndex: INTEGER;
    l_nextBufferedImage: Object;
    l_index: INTEGER;
BEGIN
        l_columns := 9;
        l_rows := 0;
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_size < l_columns) THEN
            l_columns := l_size;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rows := (jr_idiv(l_size, l_columns));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jr_irem(l_size, l_columns) # 0) THEN
            l_rows := l_rows + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_firstBufferedImage := l_bufferedImageArray.a[0];
        l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_firstBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImage := jm_create_2__hII__cImageUtil(this.f_imageUtil, (jgetf_width__cImageData(l_imageData) * l_columns), (jgetf_height__cImageData(l_imageData) * l_rows));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_gc := GC__new_1__hO(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setAntialias_1__hI__cGC(l_gc, SWT__sget_ON());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setInterpolation_1__hI__cGC(l_gc, SWT__sget_HIGH());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_columnIndex := 0;
        l_rowIndex := 0;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((jr_idiv(l_index, 9) # 0) & (jr_irem(l_index, 9) = 0)) THEN
                l_rowIndex := l_rowIndex + 1;
                l_columnIndex := 0;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextBufferedImage := l_bufferedImageArray.a[l_index];
            l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_nextBufferedImage);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_drawImage_9__hOIIIIIIII__cGC(l_gc, l_bufferedImage, 0, 0, jgetf_width__cRectangle(jm_getBounds_0__h__cSwtGraphicsImage(l_bufferedImage)), jgetf_height__cRectangle(jm_getBounds_0__h__cSwtGraphicsImage(l_bufferedImage)), (jgetf_width__cImageData(l_imageData) * l_columnIndex), (jgetf_height__cImageData(l_imageData) * l_rowIndex), jgetf_width__cImageData(l_imageData), jgetf_height__cImageData(l_imageData));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_columnIndex := l_columnIndex + 1;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_dispose_0__h__cGC(l_gc);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImage;
    RETURN NIL;
END m_createSpriteImage_1__pAO_rO;


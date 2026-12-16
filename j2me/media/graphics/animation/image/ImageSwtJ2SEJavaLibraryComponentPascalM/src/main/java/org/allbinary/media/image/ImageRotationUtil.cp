(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageRotationUtil extends Object*)
TYPE
  ImageRotationUtil* = POINTER TO ImageRotationUtilDesc;
  ImageRotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageSwtRotationUtil*: Object;
    f_features*: Object;
  END;
VAR
  ImageRotationUtil__sinit: BOOLEAN;
  ImageRotationUtil__sv_instance*: Object;
PROCEDURE ImageRotationUtil__sget_instance*(): Object; BEGIN ImageRotationUtil__clinit(); RETURN ImageRotationUtil__sv_instance END ImageRotationUtil__sget_instance;
PROCEDURE ImageRotationUtil__sset_instance*(v: Object): Object; BEGIN ImageRotationUtil__clinit(); ImageRotationUtil__sv_instance := v; RETURN v END ImageRotationUtil__sset_instance;
PROCEDURE ImageRotationUtil__clinit*();
BEGIN
    IF ImageRotationUtil__sinit THEN RETURN END;
    ImageRotationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__sv_instance := ImageRotationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__clinit;
PROCEDURE ImageRotationUtil__initFields*(this: ImageRotationUtil);
BEGIN
    this.f_imageSwtRotationUtil := ImageSwtRotationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_features := Features__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__initFields;
PROCEDURE ImageRotationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageRotationUtil__sget_instance();
    RETURN NIL;
END ImageRotationUtil__s_getInstance_0__p;
PROCEDURE ImageRotationUtil__init_0__p*(this: ImageRotationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__init_0__p;
PROCEDURE ImageRotationUtil__new_0__p*(): Object;
  VAR this: ImageRotationUtil;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageRotationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageRotationUtil__new_0__p;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_rotateImage_3__pOOI_rV*(l_originalImage: Object; l_image: Object; l_totalAngle: INTEGER), EXTENSIBLE;
  VAR
    l_originalImage2: Object;
    l_openGLESImage: Object;
    l_originalSwtImage: Object;
    l_gc: Object;
    l_copySwtImage: Object;
    l_swtImage: Object;
BEGIN
        l_originalImage2 := l_originalImage;
        IF jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())) THEN
            IF (jm_getType_0__h__cImage(l_image) >= OpenGLESImage__sget_TYPE()) THEN
                l_openGLESImage := SwtOpenGLESImageBridge__s_getOpenGLESImage_1__hO(l_image);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_angle__cOpenGLESImageProperties(jgetf_openGLESImageProperties__cOpenGLESImage(l_openGLESImage)), l_totalAngle);
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            ELSE
                PreLogUtil__s_put_3__hTOT(jr_concat(jr_concat(jr_concat(jr_str("OpenGL but image is: "), jr_strO(l_image)), jr_str(" type: ")), jr_strI(jm_getType_0__h__cImage(l_image))), this.jself, jr_str("rotateImage"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_originalSwtImage := (jcast_SwtGraphicsImage(jm_getImage_0__h__cImage(l_originalImage2)));
        IF jr_exc # NIL THEN RETURN END;
        l_gc := NIL;
        l_copySwtImage := NIL;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_swtImage := jcast_SwtMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_copySwtImage := jcast_SwtGraphicsImage(jm_getImage_0__h__cSwtMutableImage(l_swtImage));
            IF jr_exc # NIL THEN RETURN END;
            l_gc := jm_getGc_0__h__cSwtMutableImage(l_swtImage);
            IF jr_exc # NIL THEN RETURN END;
            jm_rotateImage_4__hOOOI__cImageSwtRotationUtil(this.f_imageSwtRotationUtil, l_originalSwtImage, l_copySwtImage, l_gc, l_totalAngle);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("No rotation for: "), jm_toString_0__h__cImage(l_image)), this.jself, jr_str("rotateImage"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_rotateImage_3__pOOI_rV;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_createRotatedImage_2__pOI_rO*(l_originalImage: Object; l_rotationInDegrees: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN l_originalImage;
    RETURN NIL;
END m_createRotatedImage_2__pOI_rO;


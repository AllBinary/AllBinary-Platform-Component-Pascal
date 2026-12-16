(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageModifierUtil extends Object*)
TYPE
  ImageModifierUtil* = POINTER TO ImageModifierUtilDesc;
  ImageModifierUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_imageCopyUtil*: Object;
    f_features*: Object;
  END;
VAR
  ImageModifierUtil__sinit: BOOLEAN;
  ImageModifierUtil__sv_instance*: Object;
PROCEDURE ImageModifierUtil__sget_instance*(): Object; BEGIN ImageModifierUtil__clinit(); RETURN ImageModifierUtil__sv_instance END ImageModifierUtil__sget_instance;
PROCEDURE ImageModifierUtil__sset_instance*(v: Object): Object; BEGIN ImageModifierUtil__clinit(); ImageModifierUtil__sv_instance := v; RETURN v END ImageModifierUtil__sset_instance;
PROCEDURE ImageModifierUtil__clinit*();
BEGIN
    IF ImageModifierUtil__sinit THEN RETURN END;
    ImageModifierUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageModifierUtil__sv_instance := ImageModifierUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageModifierUtil__clinit;
PROCEDURE ImageModifierUtil__initFields*(this: ImageModifierUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageCopyUtil := ImageCopyUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_features := Features__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageModifierUtil__initFields;
PROCEDURE ImageModifierUtil__init_0__p*(this: ImageModifierUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageModifierUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageModifierUtil__init_0__p;
PROCEDURE ImageModifierUtil__new_0__p*(): Object;
  VAR this: ImageModifierUtil;
BEGIN
    ImageModifierUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageModifierUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageModifierUtil__new_0__p;
PROCEDURE ImageModifierUtil__s_getInstanceOrCreate_0__p*(): Object;
BEGIN
    ImageModifierUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageModifierUtil__sget_instance();
    RETURN NIL;
END ImageModifierUtil__s_getInstanceOrCreate_0__p;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
  VAR
    l_newBufferedImage: Object;
    l_swtImage: Object;
    l_swtImage_j1: Object;
    l_r: INTEGER;
    l_g: INTEGER;
    l_b: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_imageData: Object;
    l_rx: INTEGER;
    l_gx: INTEGER;
    l_bx: INTEGER;
    l_index3: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_swtImage_j1 := jcast_SwtMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_newBufferedImage := jcast_SwtGraphicsImage(jm_getImage_0__h__cSwtMutableImage(l_swtImage_j1));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_swtImage := jcast_SwtImmutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_newBufferedImage := jcast_SwtGraphicsImage(jm_getImage_0__h__cSwtImmutableImage(l_swtImage));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_r := jgetf_red__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        l_g := jgetf_green__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        l_b := jgetf_blue__cBasicColor(l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getWidth_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        IF (jgetf_depth__cImageData(l_imageData) = 24) THEN
            
            
            
            
            l_index := 0;
            WHILE (l_index < l_width) DO
                IF jr_exc # NIL THEN RETURN END;
                l_index2 := 0;
            WHILE (l_index2 < l_height) DO
                IF jr_exc # NIL THEN RETURN END;
                    l_index3 := (((l_index2 * jgetf_bytesPerLine__cImageData(l_imageData))) + ((l_index * 4)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_rx := jr_ishl((jr_bandI(jr_elemIntArray(jgetf_data__cImageData(l_imageData), l_index3), 255)), 16);
                    IF jr_exc # NIL THEN RETURN END;
                    l_gx := jr_ishl((jr_bandI(jr_elemIntArray(jgetf_data__cImageData(l_imageData), (l_index3 + 1)), 255)), 8);
                    IF jr_exc # NIL THEN RETURN END;
                    l_bx := (jr_bandI(jr_elemIntArray(jgetf_data__cImageData(l_imageData), (l_index3 + 2)), 255));
                    IF jr_exc # NIL THEN RETURN END;
                    IF (((l_rx # 0) OR (l_gx # 0)) OR (l_bx # 0)) THEN
                        jr_asetIntArray(jgetf_data__cImageData(l_imageData), l_index3, jr_i8(l_r));
                        IF jr_exc # NIL THEN RETURN END;
                        jr_asetIntArray(jgetf_data__cImageData(l_imageData), (l_index3 + 1), jr_i8(l_g));
                        IF jr_exc # NIL THEN RETURN END;
                        jr_asetIntArray(jgetf_data__cImageData(l_imageData), (l_index3 + 2), jr_i8(l_b));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                l_index2 := l_index2 + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_changeColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
  VAR
    l_openGLESImage: Object;
    l_newBufferedImage: Object;
    l_swtImage: Object;
    l_swtImage_j1: Object;
    l_MAX: SHORTREAL;
    l_r_j1: SHORTREAL;
    l_g_j1: SHORTREAL;
    l_b_j1: SHORTREAL;
    l_rx: INTEGER;
    l_gx: INTEGER;
    l_bx: INTEGER;
    l_imageData: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        IF jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())) THEN
            IF (jm_getType_0__h__cImage(l_image) >= OpenGLESImage__sget_TYPE()) THEN
                l_openGLESImage := SwtOpenGLESImageBridge__s_getOpenGLESImage_1__hO(l_image);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_imageProcessor__cOpenGLESImage(l_openGLESImage), ModifierOpenGLESImageProcessor__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_redf__cOpenGLESImageProperties(jgetf_openGLESImageProperties__cOpenGLESImage(l_openGLESImage)), jm_getRedComponent_0__h__cBasicColor(l_basicColor));
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_greenf__cOpenGLESImageProperties(jgetf_openGLESImageProperties__cOpenGLESImage(l_openGLESImage)), jm_getGreenComponent_0__h__cBasicColor(l_basicColor));
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_bluef__cOpenGLESImageProperties(jgetf_openGLESImageProperties__cOpenGLESImage(l_openGLESImage)), jm_getBlueComponent_0__h__cBasicColor(l_basicColor));
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_swtImage_j1 := jcast_SwtMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_newBufferedImage := jcast_SwtGraphicsImage(jm_getImage_0__h__cSwtMutableImage(l_swtImage_j1));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_swtImage := jcast_SwtImmutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_newBufferedImage := jcast_SwtGraphicsImage(jm_getImage_0__h__cSwtImmutableImage(l_swtImage));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_MAX := 255.0E0;
        l_r_j1 := ((jr_d2f(jgetf_red__cBasicColor(l_basicColor))) / l_MAX);
        IF jr_exc # NIL THEN RETURN END;
        l_g_j1 := ((jr_d2f(jgetf_green__cBasicColor(l_basicColor))) / l_MAX);
        IF jr_exc # NIL THEN RETURN END;
        l_b_j1 := ((jr_d2f(jgetf_blue__cBasicColor(l_basicColor))) / l_MAX);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        IF (jgetf_depth__cImageData(l_imageData) = 24) THEN
            l_size := jr_alen(jgetf_data__cImageData(l_imageData));
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_rx := jr_ishl((jr_bandI(jr_elemIntArray(jgetf_data__cImageData(l_imageData), l_index), 255)), 16);
                IF jr_exc # NIL THEN RETURN END;
                l_gx := jr_ishl((jr_bandI(jr_elemIntArray(jgetf_data__cImageData(l_imageData), (l_index + 1)), 255)), 8);
                IF jr_exc # NIL THEN RETURN END;
                l_bx := (jr_bandI(jr_elemIntArray(jgetf_data__cImageData(l_imageData), (l_index + 2)), 255));
                IF jr_exc # NIL THEN RETURN END;
                l_rx := jr_d2i((l_rx * l_r_j1));
                IF jr_exc # NIL THEN RETURN END;
                l_gx := jr_d2i((l_gx * l_g_j1));
                IF jr_exc # NIL THEN RETURN END;
                l_bx := jr_d2i((l_bx * l_b_j1));
                IF jr_exc # NIL THEN RETURN END;
                jr_asetIntArray(jgetf_data__cImageData(l_imageData), l_index, jr_i8(l_rx));
                IF jr_exc # NIL THEN RETURN END;
                jr_asetIntArray(jgetf_data__cImageData(l_imageData), (l_index + 1), jr_i8(l_gx));
                IF jr_exc # NIL THEN RETURN END;
                jr_asetIntArray(jgetf_data__cImageData(l_imageData), (l_index + 2), jr_i8(l_bx));
                IF jr_exc # NIL THEN RETURN END;
                l_index := (l_index + 4);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_changeColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlpha_4__pOOII_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_alphaInt: INTEGER), EXTENSIBLE;
  VAR
    l_openGLESImage: Object;
BEGIN
        IF jm_isFeature_1__hO__cFeatures(this.f_features, jgetf_OPENGL__cOpenGLFeatureFactory(OpenGLFeatureFactory__s_getInstance_0__h())) THEN
            IF (jm_getType_0__h__cImage(l_image) >= OpenGLESImage__sget_TYPE()) THEN
                l_openGLESImage := SwtOpenGLESImageBridge__s_getOpenGLESImage_1__hO(l_image);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_imageProcessor__cOpenGLESImage(l_openGLESImage), ModifierOpenGLESImageProcessor__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(jgetf_alphaf__cOpenGLESImageProperties(jgetf_openGLESImageProperties__cOpenGLESImage(l_openGLESImage)), ((jr_d2f(l_alphaInt)) / 255.0E0));
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ImageModifierUtil__u_setAlphaSWT_2__hOI(this.jself, l_image, l_alphaInt);
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha_4__pOOII_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlphaSWT_2__pOI_rV*(l_image: Object; l_alphaInt: INTEGER), EXTENSIBLE;
  VAR
    l_alpha: INTEGER;
    l_newBufferedImage: Object;
    l_swtImage: Object;
    l_swtImage_j1: Object;
BEGIN
        l_alpha := jr_i8(l_alphaInt);
        IF jr_exc # NIL THEN RETURN END;
        
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_swtImage_j1 := jcast_SwtMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_newBufferedImage := jcast_SwtGraphicsImage(jm_getImage_0__h__cSwtMutableImage(l_swtImage_j1));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_swtImage := jcast_SwtImmutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_newBufferedImage := jcast_SwtGraphicsImage(jm_getImage_0__h__cSwtImmutableImage(l_swtImage));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_alpha__cImageData(jm_getImageData_0__h__cSwtGraphicsImage(l_newBufferedImage)), l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_setAlphaSWT_2__pOI_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_getImageArray_1__pAO_rAO*(l_originalImageArray: JObjArray): JObjArray, EXTENSIBLE;
  VAR
    l_newImageArray: JObjArray;
    l_size: INTEGER;
    l_originalImage: Object;
    l_image: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N78764: Object;
    jexc_N78764: Object;
    jtbrk_N78764: BOOLEAN;
    jtcont_N78764: BOOLEAN;
    jret: BOOLEAN;
    jretv: JObjArray;
  PROCEDURE jtry_N78764();
  BEGIN
            l_newImageArray := jr_newObjArray(jr_alen(l_originalImageArray));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_newImageArray);
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_originalImage := l_originalImageArray.a[l_index];
                l_image := jm_createImage_1__hO__cImageCopyUtil(this.f_imageCopyUtil, l_originalImage);
                IF jr_exc # NIL THEN RETURN END;
                l_newImageArray.a[l_index] := l_image;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_newImageArray; jret := TRUE; RETURN;
  END jtry_N78764;
BEGIN
        jtbrk_N78764 := FALSE; jtcont_N78764 := FALSE; jres_N78764 := NIL;
        jtry_N78764(); jres_N78764 := jr_takeExc();
        IF jres_N78764 # NIL THEN
            jexc_N78764 := jr_excObj(jres_N78764);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78764) THEN
                l_e := jexc_N78764;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getImageArray"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_originalImageArray;
            ELSE
                jr_throw(jres_N78764);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getImageArray_1__pAO_rAO;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_handleImage_3__pAOIO_rV*(l_imageArray: JObjArray; l_index: INTEGER; l_image: Object), EXTENSIBLE;
BEGIN
END m_handleImage_3__pAOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reset_0__p_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageModifierUtil extends Object*)
TYPE
  ImageModifierUtil* = POINTER TO ImageModifierUtilDesc;
  ImageModifierUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageUtil*: Object;
    f_colorArray*: JIntArray;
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
    this.f_imageUtil := ImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_colorArray := jr_newIntArray(1);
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
    l_r: INTEGER;
    l_g: INTEGER;
    l_b: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_colorModel: Object;
    l_dataElements: Object;
    l_ax: INTEGER;
    l_rx: INTEGER;
    l_gx: INTEGER;
    l_bx: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_newBufferedImage := jm_getBufferedImage_1__hO__cImageUtil(this.f_imageUtil, l_image);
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
        
        
        
        
        
        
        l_index := 0;
        WHILE (l_index < l_width) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_height) DO
            IF jr_exc # NIL THEN RETURN END;
                l_colorModel := jm_getColorModel_0__h__cBufferedImage(l_newBufferedImage);
                IF jr_exc # NIL THEN RETURN END;
                l_dataElements := jm_getDataElements_3__hIIN(jm_getRaster_0__h__cBufferedImage(l_newBufferedImage), l_index, l_index2, NIL);
                IF jr_exc # NIL THEN RETURN END;
                l_ax := jm_getAlpha_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                l_rx := jm_getRed_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                l_gx := jm_getGreen_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                l_bx := jm_getBlue_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                IF (((l_rx # 0) OR (l_gx # 0)) OR (l_bx # 0)) THEN
                    jm_setRGB_3__hIII__cBufferedImage(l_newBufferedImage, l_index, l_index2, jr_borI(jr_borI(jr_borI((jr_ishl(l_ax, 24)), (jr_ishl(l_r, 16))), (jr_ishl(l_g, 8))), (l_b)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_changeColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
  VAR
    l_newBufferedImage: Object;
    l_MAX: SHORTREAL;
    l_r: SHORTREAL;
    l_g: SHORTREAL;
    l_b: SHORTREAL;
    l_width: INTEGER;
    l_height: INTEGER;
    l_colorModel: Object;
    l_dataElements: Object;
    l_ax: INTEGER;
    l_rx: INTEGER;
    l_gx: INTEGER;
    l_bx: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_newBufferedImage := jm_getBufferedImage_1__hO__cImageUtil(this.f_imageUtil, l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_MAX := 255.0E0;
        l_r := ((jr_d2f(jgetf_red__cBasicColor(l_basicColor))) / l_MAX);
        IF jr_exc # NIL THEN RETURN END;
        l_g := ((jr_d2f(jgetf_green__cBasicColor(l_basicColor))) / l_MAX);
        IF jr_exc # NIL THEN RETURN END;
        l_b := ((jr_d2f(jgetf_blue__cBasicColor(l_basicColor))) / l_MAX);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getWidth_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        
        
        l_index := 0;
        WHILE (l_index < l_width) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_height) DO
            IF jr_exc # NIL THEN RETURN END;
                l_colorModel := jm_getColorModel_0__h__cBufferedImage(l_newBufferedImage);
                IF jr_exc # NIL THEN RETURN END;
                l_dataElements := jm_getDataElements_3__hIIN(jm_getRaster_0__h__cBufferedImage(l_newBufferedImage), l_index, l_index2, NIL);
                IF jr_exc # NIL THEN RETURN END;
                l_ax := jm_getAlpha_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                l_rx := jm_getRed_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                l_gx := jm_getGreen_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                l_bx := jm_getBlue_1__hO__cColorModel(l_colorModel, l_dataElements);
                IF jr_exc # NIL THEN RETURN END;
                l_rx := jr_d2i((l_rx * l_r));
                IF jr_exc # NIL THEN RETURN END;
                l_gx := jr_d2i((l_gx * l_g));
                IF jr_exc # NIL THEN RETURN END;
                l_bx := jr_d2i((l_bx * l_b));
                IF jr_exc # NIL THEN RETURN END;
                jm_setRGB_3__hIII__cBufferedImage(l_newBufferedImage, l_index, l_index2, jr_borI(jr_borI(jr_borI((jr_ishl(l_ax, 24)), (jr_ishl(l_rx, 16))), (jr_ishl(l_gx, 8))), (l_bx)));
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_changeColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlpha_4__pOOII_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_alphaInt: INTEGER), EXTENSIBLE;
  VAR
    l_alpha: INTEGER;
    l_newBufferedImage: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_raster: Object;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_alpha := jr_i8(l_alphaInt);
        IF jr_exc # NIL THEN RETURN END;
        l_newBufferedImage := jm_getBufferedImage_1__hO__cImageUtil(this.f_imageUtil, l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getWidth_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_raster := jm_getAlphaRaster_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_width) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_height) DO
            IF jr_exc # NIL THEN RETURN END;
                jm_getPixel_3__hIIAI__cWritableRaster(l_raster, l_index, l_index2, this.f_colorArray);
                IF jr_exc # NIL THEN RETURN END;
                this.f_colorArray.a[0] := jr_bandI(l_alpha, this.f_colorArray.a[0]);
                IF jr_exc # NIL THEN RETURN END;
                jm_setPixel_3__hIIAI__cWritableRaster(l_raster, l_index, l_index2, this.f_colorArray);
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha_4__pOOII_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_getImageArray_1__pAO_rAO*(l_originalImageArray: JObjArray): JObjArray, EXTENSIBLE;
  VAR
    l_newImageArray: JObjArray;
    l_size: INTEGER;
    l_originalImage: Object;
    l_image: Object;
    l_index: INTEGER;
    l_commonStrings: Object;
    l_e: Object;
    jres_N75137: Object;
    jexc_N75137: Object;
    jtbrk_N75137: BOOLEAN;
    jtcont_N75137: BOOLEAN;
    jret: BOOLEAN;
    jretv: JObjArray;
  PROCEDURE jtry_N75137();
  BEGIN
            l_newImageArray := jr_newObjArray(jr_alen(l_originalImageArray));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_newImageArray);
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_originalImage := l_originalImageArray.a[l_index];
                l_image := jm_createImageWH_2__hII__cImageCreationUtil(ImageCreationUtil__s_getInstance_0__h(), jm_getWidth_0__h__cImage(l_originalImage), jm_getHeight_0__h__cImage(l_originalImage));
                IF jr_exc # NIL THEN RETURN END;
                jm_drawImage_4__hOIII__cGraphics(jm_getGraphics_0__h__cImage(l_image), l_originalImage, 0, 0, Anchor__sget_TOP_LEFT());
                IF jr_exc # NIL THEN RETURN END;
                l_newImageArray.a[l_index] := l_image;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_newImageArray; jret := TRUE; RETURN;
  END jtry_N75137;
BEGIN
        jtbrk_N75137 := FALSE; jtcont_N75137 := FALSE; jres_N75137 := NIL;
        jtry_N75137(); jres_N75137 := jr_takeExc();
        IF jres_N75137 # NIL THEN
            jexc_N75137 := jr_excObj(jres_N75137);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75137) THEN
                l_e := jexc_N75137;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("getImageArray"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_originalImageArray;
            ELSE
                jr_throw(jres_N75137);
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


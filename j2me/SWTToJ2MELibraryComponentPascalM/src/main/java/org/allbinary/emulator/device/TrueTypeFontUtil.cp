(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator.device*)

(*jclass TrueTypeFontUtil extends TrueTypeFontUtilBase*)
TYPE
  TrueTypeFontUtil* = POINTER TO TrueTypeFontUtilDesc;
  TrueTypeFontUtilDesc* = EXTENSIBLE RECORD (TrueTypeFontUtilBaseDesc)
    f_preResourceImageUtil*: Object;
    f_widthFloatArray*: JFloatArray;
    f_fontImage*: Object;
    f_widthScale*: SHORTREAL;
  END;
VAR
  TrueTypeFontUtil__sinit: BOOLEAN;
  TrueTypeFontUtil__sv_instance*: Object;
PROCEDURE TrueTypeFontUtil__sget_instance*(): Object; BEGIN TrueTypeFontUtil__clinit(); RETURN TrueTypeFontUtil__sv_instance END TrueTypeFontUtil__sget_instance;
PROCEDURE TrueTypeFontUtil__sset_instance*(v: Object): Object; BEGIN TrueTypeFontUtil__clinit(); TrueTypeFontUtil__sv_instance := v; RETURN v END TrueTypeFontUtil__sset_instance;
PROCEDURE TrueTypeFontUtil__clinit*();
BEGIN
    IF TrueTypeFontUtil__sinit THEN RETURN END;
    TrueTypeFontUtil__sinit := TRUE;
    TrueTypeFontUtilBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TrueTypeFontUtil__sv_instance := TrueTypeFontUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TrueTypeFontUtil__clinit;
PROCEDURE TrueTypeFontUtil__initFields*(this: TrueTypeFontUtil);
BEGIN
    this.f_preResourceImageUtil := PreResourceImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fontImage := OpenGLESImage__sget_NULL_OPENGL_IMAGE();
    IF jr_exc # NIL THEN RETURN END;
END TrueTypeFontUtil__initFields;
PROCEDURE TrueTypeFontUtil__s_getInstance_0__p*(): Object;
BEGIN
    TrueTypeFontUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TrueTypeFontUtil__sget_instance();
    RETURN NIL;
END TrueTypeFontUtil__s_getInstance_0__p;
PROCEDURE TrueTypeFontUtil__init_0__p*(this: TrueTypeFontUtil);
  PROCEDURE jif_N81866(): SHORTREAL;
  BEGIN
    IF ((this.f_scale = 2)) THEN RETURN 1.2E0 ELSE RETURN 1.0E0 END;
  END jif_N81866;
BEGIN
        TrueTypeFontUtilBase__init_1__hI(this, 2);
        IF jr_exc # NIL THEN RETURN END;
        TrueTypeFontUtil__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        IF AvianUtil__s_isAvian_0__h() THEN
            this.f_widthFloatArray := jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_newFloatArray(111), 0, 1504.0E0), 1, 967.0E0), 2, 527.0E0), 3, 961.0E0), 4, 957.0E0), 5, 1087.0E0), 6, 920.0E0), 7, 954.0E0), 8, 973.0E0), 9, 961.0E0), 10, 955.0E0), 11, 1296.0E0), 12, 1013.0E0), 13, 1106.0E0), 14, 1167.0E0), 15, 815.0E0), 16, 815.0E0), 17, 1216.0E0), 18, 1110.0E0), 19, 170.0E0), 20, 520.0E0), 21, 1056.0E0), 22, 815.0E0), 23, 1448.0E0), 24, 1142.0E0), 25, 1345.0E0), 26, 927.0E0), 27, 1345.0E0), 28, 1030.0E0), 29, 920.0E0), 30, 1096.0E0), 31, 1119.0E0), 32, 1219.0E0), 33, 1841.0E0), 34, 1166.0E0), 35, 1147.0E0), 36, 1005.0E0), 37, 879.0E0), 38, 965.0E0), 39, 792.0E0), 40, 964.0E0), 41, 927.0E0), 42, 753.0E0), 43, 1034.0E0), 44, 916.0E0), 45, 196.0E0), 46, 469.0E0), 47, 877.0E0), 48, 166.0E0), 49, 1563.0E0), 50, 916.0E0), 51, 1007.0E0), 52, 965.0E0), 53, 964.0E0), 54, 631.0E0), 55, 777.0E0), 56, 649.0E0), 57, 917.0E0), 58, 1026.0E0), 59, 1548.0E0), 60, 993.0E0), 61, 1028.0E0), 62, 795.0E0), 63, 241.0E0), 64, 798.0E0), 65, 241.0E0), 66, 905.0E0), 67, 1477.0E0), 68, 393.0E0), 69, 961.0E0), 70, 961.0E0), 71, 961.0E0), 72, 961.0E0), 73, 555.0E0), 74, 1029.0E0), 75, 1010.0E0), 76, 1378.0E0), 77, 952.0E0), 78, 952.0E0), 79, 952.0E0), 80, 952.0E0), 81, 463.0E0), 82, 463.0E0), 83, 926.0E0), 84, 961.0E0), 85, 491.0E0), 86, 930.0E0), 87, 457.0E0), 88, 457.0E0), 89, 644.0E0), 90, 643.0E0), 91, 326.0E0), 92, 186.0E0), 93, 1219.0E0), 94, 241.0E0), 95, 1599.0E0), 96, 961.0E0), 97, 302.0E0), 98, 711.0E0), 99, 961.0E0), 100, 961.0E0), 101, 710.0E0), 102, 141.0E0), 103, 1504.0E0), 104, 1504.0E0), 105, 1504.0E0), 106, 1504.0E0), 107, 1504.0E0), 108, 1504.0E0), 109, 1504.0E0), 110, 1504.0E0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_widthFloatArray := jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_newFloatArray(99), 0, 1504.0E0), 1, 967.0E0), 2, 527.0E0), 3, 961.0E0), 4, 957.0E0), 5, 1087.0E0), 6, 920.0E0), 7, 954.0E0), 8, 973.0E0), 9, 961.0E0), 10, 955.0E0), 11, 1296.0E0), 12, 1013.0E0), 13, 1106.0E0), 14, 1167.0E0), 15, 815.0E0), 16, 815.0E0), 17, 1216.0E0), 18, 1110.0E0), 19, 170.0E0), 20, 520.0E0), 21, 1056.0E0), 22, 815.0E0), 23, 1448.0E0), 24, 1142.0E0), 25, 1345.0E0), 26, 927.0E0), 27, 1345.0E0), 28, 1030.0E0), 29, 920.0E0), 30, 1096.0E0), 31, 1119.0E0), 32, 1219.0E0), 33, 1841.0E0), 34, 1166.0E0), 35, 1147.0E0), 36, 1005.0E0), 37, 879.0E0), 38, 965.0E0), 39, 792.0E0), 40, 964.0E0), 41, 927.0E0), 42, 753.0E0), 43, 1034.0E0), 44, 916.0E0), 45, 196.0E0), 46, 469.0E0), 47, 877.0E0), 48, 166.0E0), 49, 1563.0E0), 50, 916.0E0), 51, 1007.0E0), 52, 965.0E0), 53, 964.0E0), 54, 631.0E0), 55, 777.0E0), 56, 649.0E0), 57, 917.0E0), 58, 1026.0E0), 59, 1548.0E0), 60, 993.0E0), 61, 1028.0E0), 62, 795.0E0), 63, 241.0E0), 64, 798.0E0), 65, 241.0E0), 66, 905.0E0), 67, 1477.0E0), 68, 393.0E0), 69, 961.0E0), 70, 555.0E0), 71, 1029.0E0), 72, 1010.0E0), 73, 1378.0E0), 74, 952.0E0), 75, 463.0E0), 76, 463.0E0), 77, 926.0E0), 78, 961.0E0), 79, 491.0E0), 80, 930.0E0), 81, 457.0E0), 82, 457.0E0), 83, 644.0E0), 84, 643.0E0), 85, 326.0E0), 86, 186.0E0), 87, 1219.0E0), 88, 241.0E0), 89, 1599.0E0), 90, 961.0E0), 91, 302.0E0), 92, 711.0E0), 93, 961.0E0), 94, 961.0E0), 95, 710.0E0), 96, 141.0E0), 97, 1504.0E0), 98, 1504.0E0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_widthScale := jif_N81866();
        IF jr_exc # NIL THEN RETURN END;
END TrueTypeFontUtil__init_0__p;
PROCEDURE TrueTypeFontUtil__new_0__p*(): Object;
  VAR this: TrueTypeFontUtil;
BEGIN
    TrueTypeFontUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrueTypeFontUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrueTypeFontUtil__new_0__p;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontBitmapGL_4__pOTIO_rO*(l_gl: Object; l_filename: Object; l_cellSize_j1: INTEGER; l_basicColor: Object): Object, EXTENSIBLE;
  VAR
    l_canvasStrings: Object;
    l_openGLCapabilities: Object;
    l_FONT_ATLAS_512: Object;
    l_image: Object;
    l_FONT_ATLAS_1024: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N81926: Object;
    jexc_N81926: Object;
    jtbrk_N81926: BOOLEAN;
    jtcont_N81926: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81926();
  BEGIN
            IF (this.f_fontImage = OpenGLESImage__sget_NULL_OPENGL_IMAGE()) THEN
                l_canvasStrings := CanvasStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_openGLCapabilities := OpenGLCapabilities__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_isTextureSizeValid_1__hI__cOpenGLCapabilities(l_openGLCapabilities, 1024) & (this.f_scale = 2)) THEN
                    l_FONT_ATLAS_1024 := jr_str("/font_1024.png");
                    IF jr_exc # NIL THEN RETURN END;
                    l_image := Image__s_createImageFromInputStream_1__hO(jm_getResourceAsStream_1__hT__cResourceUtil(ResourceUtil__s_getInstance_0__h(), l_FONT_ATLAS_1024));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setName_1__hT__cImage(l_image, jgetf_FONT_ATLAS__cCanvasStrings(l_canvasStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_fontImage := jcast_OpenGLESImage(jm_encapsulate_1__hO__cPreResourceImageUtil(this.f_preResourceImageUtil, l_image));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF jm_isTextureSizeValid_1__hI__cOpenGLCapabilities(l_openGLCapabilities, 512) THEN
                    l_FONT_ATLAS_512 := jr_str("/font_512.png");
                    IF jr_exc # NIL THEN RETURN END;
                    l_image := Image__s_createImageFromInputStream_1__hO(jm_getResourceAsStream_1__hT__cResourceUtil(ResourceUtil__s_getInstance_0__h(), l_FONT_ATLAS_512));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setName_1__hT__cImage(l_image, jgetf_FONT_ATLAS__cCanvasStrings(l_canvasStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_fontImage := jcast_OpenGLESImage(jm_encapsulate_1__hO__cPreResourceImageUtil(this.f_preResourceImageUtil, l_image));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_FONT_ATLAS_512 := jr_str("/font_512.png");
                    IF jr_exc # NIL THEN RETURN END;
                    l_image := Image__s_createImageFromInputStream_1__hO(jm_getResourceAsStream_1__hT__cResourceUtil(ResourceUtil__s_getInstance_0__h(), l_FONT_ATLAS_512));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_setName_1__hT__cImage(l_image, jgetf_FONT_ATLAS__cCanvasStrings(l_canvasStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_fontImage := jcast_OpenGLESImage(jm_encapsulate_1__hO__cPreResourceImageUtil(this.f_preResourceImageUtil, l_image));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := this.f_fontImage; jret := TRUE; RETURN;
            ELSE
                jretv := this.f_fontImage; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81926;
BEGIN
        jtbrk_N81926 := FALSE; jtcont_N81926 := FALSE; jres_N81926 := NIL;
        jtry_N81926(); jres_N81926 := jr_takeExc();
        IF jres_N81926 # NIL THEN
            jexc_N81926 := jr_excObj(jres_N81926);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N81926) THEN
                l_e := jexc_N81926;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(RuntimeException__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N81926);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getFontBitmapGL_4__pOTIO_rO;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_saveFontAtlasAsFile_0__p_rV*(), EXTENSIBLE;
  VAR
    l_image: Object;
    l_imageLoader: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_pixels: JIntArray;
    l_imageData: Object;
    l_index: INTEGER;
    l_row: INTEGER;
BEGIN
        l_image := TrueTypeFontUtil__u_getFontBitmap_3__hNIO(this.jself, NIL, TrueTypeFontUtil__uget_cellSize(this.jself), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_imageLoader := ImageLoader__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getWidth_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getHeight_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_pixels := jr_newIntArray((l_width * l_height));
        IF jr_exc # NIL THEN RETURN END;
        jm_getRGB_7__hAIIIIIII__cImage(l_image, l_pixels, 0, l_width, 0, 0, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
        l_imageData := ImageData__new_4__hIIIO(l_width, l_height, 32, PaletteData__new_3__hIII(16711680, 65280, 255));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_pixels)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_pixels.a[l_index] := jr_bandI(l_pixels.a[l_index], 16777215);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_row := 0;
        WHILE (l_row < l_height) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_setPixels_5__hIIIAII__cImageData(l_imageData, 0, l_row, l_width, l_pixels, (l_row * l_width));
            IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_transparentPixel__cImageData(l_imageData), jm_getPixel_2__hII__cImageData(l_imageData, 0, 0));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_data__cImageLoader(l_imageLoader), jr_putObj(jr_newObjArray(1), 0, l_imageData));
        IF jr_exc # NIL THEN RETURN END;
        jm_save_2__hTI__cImageLoader(l_imageLoader, jr_concat(jgetf_PERIOD__cCommonSeps(CommonSeps__s_getInstance_0__h()), jgetf_FONT_ATLAS__cCanvasStrings(CanvasStrings__s_getInstance_0__h())), SWT__sget_IMAGE_PNG());
        IF jr_exc # NIL THEN RETURN END;
END m_saveFontAtlasAsFile_0__p_rV;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontBitmap_3__pTIO_rO*(l_filename: Object; l_cellSize_j1: INTEGER; l_basicColor: Object): Object, EXTENSIBLE;
  VAR
    l_cellsPerRow2: INTEGER;
    l_cellsPerRow3: INTEGER;
    l_cellsPerRow4: INTEGER;
    l_cellsPerRow5: INTEGER;
    l_cellsPerRow6: INTEGER;
    l_cellsPerRow7: INTEGER;
    l_image: Object;
    l_graphics: Object;
    l_biggestHeight: INTEGER;
    l_bounds: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_index: INTEGER;
BEGIN
        l_cellsPerRow2 := (this.f_CELLS_PER_ROW * 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellsPerRow3 := (this.f_CELLS_PER_ROW * 3);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellsPerRow4 := (this.f_CELLS_PER_ROW * 4);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellsPerRow5 := (this.f_CELLS_PER_ROW * 5);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellsPerRow6 := (this.f_CELLS_PER_ROW * 6);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellsPerRow7 := (this.f_CELLS_PER_ROW * 7);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := Image__s_createImageWH_2__hII(TrueTypeFontUtil__uget_textureSize(this.jself), TrueTypeFontUtil__uget_textureSize(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphics := jm_getGraphics_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(l_basicColor));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_biggestHeight := 0;
        l_bounds := Rectangle__new_3__hOII(jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), 0, 0), l_cellSize_j1, l_cellSize_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < TrueTypeFontUtil__uget_size(this.jself)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_characterArray.a[0] := jm_charAt_1__hI__cString(TrueTypeFontUtil__uget_pattern(this.jself), l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := jm_getMaxX_0__h__cRectangle(l_bounds);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((jm_getMaxY_0__h__cRectangle(l_bounds) - jm_getX_0__h__cGPoint(jm_getPoint_0__h__cRectangle(l_bounds))) > l_biggestHeight) THEN
                l_biggestHeight := (jm_getMaxY_0__h__cRectangle(l_bounds) - jm_getX_0__h__cGPoint(jm_getPoint_0__h__cRectangle(l_bounds)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := ((jr_irem(l_index, this.f_CELLS_PER_ROW)) * l_cellSize_j1);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := (l_x + (jr_ishr(l_cellSize_j1, 1)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := (l_x - (jr_ishr(TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index], 1)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (-(jr_ishr(l_cellSize_j1, 1)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= this.f_CELLS_PER_ROW) THEN
                l_y := (l_y + l_cellSize_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= l_cellsPerRow2) THEN
                l_y := (l_y + l_cellSize_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= l_cellsPerRow3) THEN
                l_y := (l_y + l_cellSize_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= l_cellsPerRow4) THEN
                l_y := (l_y + l_cellSize_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= l_cellsPerRow5) THEN
                l_y := (l_y + l_cellSize_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= l_cellsPerRow6) THEN
                l_y := (l_y + l_cellSize_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index >= l_cellsPerRow7) THEN
                l_y := (l_y + l_cellSize_j1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (l_y + l_cellSize_j1);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (l_y - (jr_ishr(l_cellSize_j1, 2)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_drawChar_4__hCIII__cGraphics(l_graphics, this.f_characterArray.a[0], l_x, l_y, 0);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_getFontBitmap_3__pTIO_rO;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontWidths_2__pTI_rAI*(l_filename: Object; l_fontSize: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_shortPatternIndex: INTEGER;
    l_w: INTEGER;
    l_index: INTEGER;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < TrueTypeFontUtil__uget_size(this.jself)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_characterArray.a[0] := jm_charAt_1__hI__cString(TrueTypeFontUtil__uget_pattern(this.jself), l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_characterArray.a[0] = 32) THEN
                TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := (jr_idiv(l_fontSize, 4));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                l_shortPatternIndex := jm_indexOf_1__hC__cString(this.f_shortPattern, this.f_characterArray.a[0]);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_w := (jr_d2i(((this.f_widthFloatArray.a[l_shortPatternIndex] / 75.0E0))) + 19);
                IF jr_exc # NIL THEN RETURN NIL END;
                TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := l_w;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((this.f_characterArray.a[0] = 46) OR (this.f_characterArray.a[0] = 49)) THEN
                    TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := (TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] + 4);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((this.f_characterArray.a[0] >= 97) & (this.f_characterArray.a[0] < 107)) THEN
                    TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := (TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] - 2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((this.f_characterArray.a[0] >= 107) & (this.f_characterArray.a[0] < 118)) THEN
                    TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := (TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] - 4);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((this.f_characterArray.a[0] >= 118) & (this.f_characterArray.a[0] < 122)) THEN
                    TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := (TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] - 8);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (this.f_characterArray.a[0] = 68) THEN
                    TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := (TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] - 4);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((this.f_characterArray.a[0] >= 65) & (this.f_characterArray.a[0] <= 90)) THEN
                    TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := (TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] - 2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] := jr_d2i(((TrueTypeFontUtil__uget__characterWidth(this.jself).a[l_index] * this.f_widthScale)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TrueTypeFontUtil__uget__characterWidth(this.jself);
    RETURN NIL;
END m_getFontWidths_2__pTI_rAI;


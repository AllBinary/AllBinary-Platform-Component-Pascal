(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator.device*)

(*jclass TrueTypeFontUtil extends TrueTypeFontUtilBase*)
TYPE
  TrueTypeFontUtil* = POINTER TO TrueTypeFontUtilDesc;
  TrueTypeFontUtilDesc* = EXTENSIBLE RECORD (TrueTypeFontUtilBaseDesc)
    f_logUtil*: Object;
    f_preResourceImageUtil*: Object;
    f_realFontSize*: INTEGER;
    f_fontImage*: Object;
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
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_preResourceImageUtil := PreResourceImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_realFontSize := 18;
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
BEGIN
        TrueTypeFontUtilBase__init_1__hI(this, 1);
        IF jr_exc # NIL THEN RETURN END;
        TrueTypeFontUtil__initFields(this);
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
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_saveFontAtlasAsFile_0__p_rV*(), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_file: Object;
    l_path: Object;
    l_fos: Object;
    l_bitmap: Object;
    l_e: Object;
    jres_N84659: Object;
    jexc_N84659: Object;
    jtbrk_N84659: BOOLEAN;
    jtcont_N84659: BOOLEAN;
  PROCEDURE jtry_N84659();
  BEGIN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_file := jm_getFilesDir_0__h__cContext(jm_getContext_0__h__cResourceUtil(ResourceUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_path := jr_concat(jm_getAbsolutePath_0__h__cFile(l_file), jgetf_FONT_ATLAS__cCanvasStrings(CanvasStrings__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_path, this.jself, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            l_fos := FileOutputStream__new_1__hT(l_path);
            IF jr_exc # NIL THEN RETURN END;
            l_bitmap := jm_getBitmap_0__h__cAndroidImageInterface((jcast_AndroidImageInterface(jm_getImage_0__h__cPlatformBitmapBase(jgetf_openGLBitmap__cOpenGLESImage(this.f_fontImage)))));
            IF jr_exc # NIL THEN RETURN END;
            jm_compress_3__hUIO__cBitmap(l_bitmap, jgetf_PNG(Bitmap__sget_CompressFormat()), 100, l_fos);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N84659;
BEGIN
        jtbrk_N84659 := FALSE; jtcont_N84659 := FALSE; jres_N84659 := NIL;
        jtry_N84659(); jres_N84659 := jr_takeExc();
        IF jres_N84659 # NIL THEN
            jexc_N84659 := jr_excObj(jres_N84659);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N84659) THEN
                l_e := jexc_N84659;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_putOE_4__hTOTU(jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N84659);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_saveFontAtlasAsFile_0__p_rV;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontBitmapGL_4__pOTIO_rO*(l_gl: Object; l_filename: Object; l_cellSize: INTEGER; l_basicColor: Object): Object, EXTENSIBLE;
  VAR
    l_cellsPerRow2: INTEGER;
    l_cellsPerRow3: INTEGER;
    l_cellsPerRow4: INTEGER;
    l_cellsPerRow5: INTEGER;
    l_cellsPerRow6: INTEGER;
    l_cellsPerRow7: INTEGER;
    l_typeface: Object;
    l_textureSize: INTEGER;
    l_bitmap: Object;
    l_canvas: Object;
    l_paint: Object;
    l_biggestHeight: INTEGER;
    l_bounds: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_index: INTEGER;
    l_image: Object;
BEGIN
        IF (this.f_fontImage = OpenGLESImage__sget_NULL_OPENGL_IMAGE()) THEN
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
            l_typeface := Typeface__sget_DEFAULT();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_textureSize := TrueTypeFontUtil__u_getAsTextureSize_1__hU(this.jself, (this.f_CELLS_PER_ROW * l_cellSize));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bitmap := Bitmap__s_createBitmap_3__hIIU(l_textureSize, l_textureSize, jgetf_ARGB_8888(Bitmap__sget_Config()));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_canvas := Canvas__new_1__hO(l_bitmap);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_paint := Paint__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setTypeface_1__hO__cPaint(l_paint, l_typeface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setTextSize_1__hF__cPaint(l_paint, jr_d2f(this.f_realFontSize));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setAlpha_1__hI__cPaint(l_paint, jgetf_alpha__cBasicColor(l_basicColor));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setColor_1__hI__cPaint(l_paint, jm_intValue_0__h__cBasicColor(l_basicColor));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_biggestHeight := 0;
            l_bounds := Rect__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            
            
            l_index := 0;
            WHILE (l_index < this.f_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_characterArray.a[0] := jm_charAt_1__hI__cString(this.f_pattern, l_index);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_getTextBounds_4__hUIIO__cPaint(l_paint, this.f_characterArray, 0, 1, l_bounds);
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f__characterWidth.a[l_index] := jgetf_right__cRect(l_bounds);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF ((jgetf_bottom__cRect(l_bounds) - jgetf_top__cRect(l_bounds)) > l_biggestHeight) THEN
                    l_biggestHeight := (jgetf_bottom__cRect(l_bounds) - jgetf_top__cRect(l_bounds));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_x := ((jr_irem(l_index, this.f_CELLS_PER_ROW)) * l_cellSize);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_x := (l_x + (jr_ishr(l_cellSize, 1)));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_x := (l_x - (jr_ishr(this.f__characterWidth.a[l_index], 1)));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_y := 0;
                IF (l_index >= this.f_CELLS_PER_ROW) THEN
                    l_y := (l_y + l_cellSize);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index >= l_cellsPerRow2) THEN
                    l_y := (l_y + l_cellSize);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index >= l_cellsPerRow3) THEN
                    l_y := (l_y + l_cellSize);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index >= l_cellsPerRow4) THEN
                    l_y := (l_y + l_cellSize);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index >= l_cellsPerRow5) THEN
                    l_y := (l_y + l_cellSize);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index >= l_cellsPerRow6) THEN
                    l_y := (l_y + l_cellSize);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index >= l_cellsPerRow7) THEN
                    l_y := (l_y + l_cellSize);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_y := (l_y + l_cellSize);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_y := (l_y - (jr_ishr(l_cellSize, 2)));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_drawText_6__hUIIFFO__cCanvas(l_canvas, this.f_characterArray, 0, 1, (jr_d2f(l_x) - 3.0E0), (jr_d2f(l_y) - 6.0E0), l_paint);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_save_0__h__cCanvas(l_canvas);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_image := AndroidImmutableImage__s_create_1__hO(l_bitmap);
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_fontImage := jcast_OpenGLESImage(jm_encapsulate_1__hO__cPreResourceImageUtil(this.f_preResourceImageUtil, l_image));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN this.f_fontImage;
        ELSE
            RETURN this.f_fontImage;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getFontBitmapGL_4__pOTIO_rO;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontWidths_2__pTI_rAI*(l_filename: Object; l_fontSize: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_typeface: Object;
    l_paint: Object;
    l_bounds: Object;
    l_index: INTEGER;
BEGIN
        l_typeface := Typeface__sget_DEFAULT();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_paint := Paint__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setTypeface_1__hO__cPaint(l_paint, l_typeface);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setTextSize_1__hF__cPaint(l_paint, jr_d2f(l_fontSize));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setARGB_4__hIIII__cPaint(l_paint, 255, 255, 255, 255);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bounds := Rect__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < this.f_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_characterArray.a[0] := jm_charAt_1__hI__cString(this.f_pattern, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_getTextBounds_4__hUIIO__cPaint(l_paint, this.f_characterArray, 0, 1, l_bounds);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < this.f_lastCapIndex) THEN
                IF (this.f_characterArray.a[0] = 49) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) + 3);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF (((((((this.f_characterArray.a[0] = 74) OR (this.f_characterArray.a[0] = 86)) OR (this.f_characterArray.a[0] = 50)) OR (this.f_characterArray.a[0] = 57)) OR (this.f_characterArray.a[0] = 73)) OR (this.f_characterArray.a[0] = 78)) OR (this.f_characterArray.a[0] = 85)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) + 1);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF ((((this.f_characterArray.a[0] = 52) OR (this.f_characterArray.a[0] = 67)) OR (this.f_characterArray.a[0] = 69)) OR (this.f_characterArray.a[0] = 79)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF ((((((this.f_characterArray.a[0] = 66) OR (this.f_characterArray.a[0] = 68)) OR (this.f_characterArray.a[0] = 71)) OR (this.f_characterArray.a[0] = 72)) OR (this.f_characterArray.a[0] = 84)) OR (this.f_characterArray.a[0] = 87)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 3);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF (((this.f_characterArray.a[0] = 65) OR (this.f_characterArray.a[0] = 81)) OR (this.f_characterArray.a[0] = 82)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 5);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF (this.f_characterArray.a[0] = 77) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 6);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF (this.f_characterArray.a[0] = 109) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 8);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    this.f__characterWidth.a[l_index] := jgetf_right__cRect(l_bounds);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                IF (this.f_characterArray.a[0] = 32) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) + 10);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF ((((((this.f_characterArray.a[0] = 108) OR (this.f_characterArray.a[0] = 105)) OR (this.f_characterArray.a[0] = 106)) OR (this.f_characterArray.a[0] = 46)) OR (this.f_characterArray.a[0] = 33)) OR (this.f_characterArray.a[0] = 124)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) + 6);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF ((((this.f_characterArray.a[0] = 102) OR (this.f_characterArray.a[0] = 116)) OR (this.f_characterArray.a[0] = 117)) OR (this.f_characterArray.a[0] = 118)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) + 1);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF (this.f_characterArray.a[0] = 114) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) + 2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF ((((this.f_characterArray.a[0] = 97) OR (this.f_characterArray.a[0] = 98)) OR (this.f_characterArray.a[0] = 103)) OR (this.f_characterArray.a[0] = 117)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 1);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF ((this.f_characterArray.a[0] = 111) OR (this.f_characterArray.a[0] = 101)) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSIF (this.f_characterArray.a[0] = 109) THEN
                    this.f__characterWidth.a[l_index] := (jgetf_right__cRect(l_bounds) - 7);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    this.f__characterWidth.a[l_index] := jgetf_right__cRect(l_bounds);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f__characterWidth.a[0] := ((jr_ishr(l_fontSize, 1)) - 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f__characterWidth;
    RETURN NIL;
END m_getFontWidths_2__pTI_rAI;


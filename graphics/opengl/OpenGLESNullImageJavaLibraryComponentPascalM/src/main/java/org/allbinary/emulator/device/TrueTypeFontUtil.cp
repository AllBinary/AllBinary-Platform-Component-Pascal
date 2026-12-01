(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator.device*)

(*jclass TrueTypeFontUtil extends TrueTypeFontUtilBase*)
TYPE
  TrueTypeFontUtil* = POINTER TO TrueTypeFontUtilDesc;
  TrueTypeFontUtilDesc* = EXTENSIBLE RECORD (TrueTypeFontUtilBaseDesc)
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
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getAsTextureSize_1__pI_rI*(l_textureSize: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getAsTextureSize_1__pI_rI;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getCellSize_1__pI_rI*(l_cellSize: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getCellSize_1__pI_rI;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontBitmap_4__pTIIO_rO*(l_filename: Object; l_fontSize: INTEGER; l_cellSize: INTEGER; l_basicColor: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getFontBitmap_4__pTIIO_rO;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_saveFontAtlasAsFile_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_saveFontAtlasAsFile_0__p_rV;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontBitmapGL_4__pOTIO_rO*(l_gl: Object; l_filename: Object; l_cellSize: INTEGER; l_basicColor: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getFontBitmapGL_4__pOTIO_rO;
PROCEDURE (VAR this: TrueTypeFontUtilDesc) m_getFontWidths_2__pTI_rAI*(l_filename: Object; l_fontSize: INTEGER): JIntArray, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getFontWidths_2__pTI_rAI;


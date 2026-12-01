(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.media*)

(*jclass MediaDataFactory extends Object*)
TYPE
  MediaDataFactory* = POINTER TO MediaDataFactoryDesc;
  MediaDataFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_AVI*: Object;
    f_BMP*: Object;
    f_CEL*: Object;
    f_FITS*: Object;
    f_FLI*: Object;
    f_GBR*: Object;
    f_GIF*: Object;
    f_GIH*: Object;
    f_JPG*: Object;
    f_PIX*: Object;
    f_PNG*: Object;
    f_PNM*: Object;
    f_PSD*: Object;
    f_PSP*: Object;
    f_PS*: Object;
    f_SGI*: Object;
    f_SWF*: Object;
    f_TGA*: Object;
    f_TIFF*: Object;
    f_WMF*: Object;
  END;
VAR
  MediaDataFactory__sinit: BOOLEAN;
  MediaDataFactory__sv_instance*: Object;
PROCEDURE MediaDataFactory__sget_instance*(): Object; BEGIN MediaDataFactory__clinit(); RETURN MediaDataFactory__sv_instance END MediaDataFactory__sget_instance;
PROCEDURE MediaDataFactory__sset_instance*(v: Object): Object; BEGIN MediaDataFactory__clinit(); MediaDataFactory__sv_instance := v; RETURN v END MediaDataFactory__sset_instance;
PROCEDURE MediaDataFactory__clinit*();
BEGIN
    IF MediaDataFactory__sinit THEN RETURN END;
    MediaDataFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MediaDataFactory__sv_instance := MediaDataFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MediaDataFactory__clinit;
PROCEDURE MediaDataFactory__initFields*(this: MediaDataFactory);
BEGIN
    this.f_AVI := MediaData__new_1__hT(jr_str("avi"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_BMP := MediaData__new_1__hT(jr_str("bmp"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_CEL := MediaData__new_1__hT(jr_str("cel"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_FITS := MediaData__new_1__hT(jr_str("fits"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_FLI := MediaData__new_1__hT(jr_str("fli"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GBR := MediaData__new_1__hT(jr_str("gbr"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GIF := MediaData__new_1__hT(jr_str("gif"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GIH := MediaData__new_1__hT(jr_str("gih"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_JPG := MediaData__new_1__hT(jr_str("jpg"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PIX := MediaData__new_1__hT(jr_str("pix"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PNG := MediaData__new_1__hT(jr_str("png"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PNM := MediaData__new_1__hT(jr_str("pnm"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PSD := MediaData__new_1__hT(jr_str("psd"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PSP := MediaData__new_1__hT(jr_str("psp"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PS := MediaData__new_1__hT(jr_str("ps"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SGI := MediaData__new_1__hT(jr_str("SGI"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SWF := MediaData__new_1__hT(jr_str("swf"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TGA := MediaData__new_1__hT(jr_str("tga"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TIFF := MediaData__new_1__hT(jr_str("tiff"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_WMF := MediaData__new_1__hT(jr_str("wmf"));
    IF jr_exc # NIL THEN RETURN END;
END MediaDataFactory__initFields;
PROCEDURE MediaDataFactory__init_0__p*(this: MediaDataFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaDataFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaDataFactory__init_0__p;
PROCEDURE MediaDataFactory__new_0__p*(): Object;
  VAR this: MediaDataFactory;
BEGIN
    MediaDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaDataFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaDataFactory__new_0__p;
PROCEDURE MediaDataFactory__s_getInstance_0__p*(): Object;
BEGIN
    MediaDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MediaDataFactory__sget_instance();
    RETURN NIL;
END MediaDataFactory__s_getInstance_0__p;


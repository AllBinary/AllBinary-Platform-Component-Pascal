(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageModifierUtil extends Object*)
TYPE
  ImageModifierUtil* = POINTER TO ImageModifierUtilDesc;
  ImageModifierUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_resourceCallbackStrings*: Object;
    f_alphaArray*: JBoolArray;
  END;
VAR
  ImageModifierUtil__sinit: BOOLEAN;
PROCEDURE ImageModifierUtil__clinit*();
BEGIN
    IF ImageModifierUtil__sinit THEN RETURN END;
    ImageModifierUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageModifierUtil__clinit;
PROCEDURE ImageModifierUtil__initFields*(this: ImageModifierUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_resourceCallbackStrings := ResourceCallbackStrings__s_getInstance_0__h();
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
        RETURN ImageModifierUtil__new_0__h();
    RETURN NIL;
END ImageModifierUtil__s_getInstanceOrCreate_0__p;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_setColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_changeColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_changeColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlpha_4__pOOII_rV*(l_originalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_alphaF: SHORTREAL;
    l_alphaFloat: SHORTREAL;
BEGIN
        l_alphaF := jr_d2f(l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        l_alphaFloat := (l_alphaF / 255.0E0);
        IF jr_exc # NIL THEN RETURN END;
        ImageModifierUtil__u_setAlphaF_4__hOOIF(this.jself, l_originalImage, l_image, l_imageIndex, l_alphaFloat);
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha_4__pOOII_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlphaF_4__pOOIF_rV*(l_originalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_alpha: SHORTREAL), EXTENSIBLE;
BEGIN
        IF this.f_alphaArray.a[l_imageIndex] THEN
            this.f_alphaArray.a[l_imageIndex] := FALSE;
            ImageModifierUtil__u_setAlpha2_4__hOOIF(this.jself, l_originalImage, l_image, l_imageIndex, l_alpha);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setAlphaF_4__pOOIF_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlpha2_4__pOOIF_rV*(l_originalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_alpha: SHORTREAL), EXTENSIBLE;
  VAR
    l_htmlImage: Object;
    l_canvasImage: Object;
    l_originalPlaynImage: Object;
    l_canvas: Object;
BEGIN
        l_htmlImage := jcast_PlaynImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_canvasImage := jcast_CanvasImage(jm_getImage_0__h__cPlaynImage(l_htmlImage));
        IF jr_exc # NIL THEN RETURN END;
        l_originalPlaynImage := jcast_Image(jm_getImage_0__h__cPlaynImage((jcast_PlaynImage(l_originalImage))));
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jm_canvas_0__h__cCanvasImage(l_canvasImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cCanvas(l_canvas);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_1__hF__cCanvas(l_canvas, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawImage_3__hOII__cCanvas(l_canvas, l_originalPlaynImage, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha2_4__pOOIF_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlpha3_2__pOF_rV*(l_image: Object; l_alpha: SHORTREAL), EXTENSIBLE;
  VAR
    l_alphaF: SHORTREAL;
    l_alphaFloat: SHORTREAL;
    l_htmlImage: Object;
    l_canvasImage: Object;
    l_canvas: Object;
BEGIN
        l_alphaF := l_alpha;
        l_alphaFloat := (l_alphaF / 255.0E0);
        IF jr_exc # NIL THEN RETURN END;
        l_htmlImage := jcast_PlaynImage(l_image);
        IF jr_exc # NIL THEN RETURN END;
        l_canvasImage := jcast_CanvasImage(jm_getImage_0__h__cPlaynImage(l_htmlImage));
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jm_canvas_0__h__cCanvasImage(l_canvasImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_1__hF__cCanvas(l_canvas, l_alphaFloat);
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha3_2__pOF_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_getImageArray_1__pAO_rAO*(l_originalImageArray: JObjArray): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_imageArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_originalImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_alphaArray := jr_newBoolArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_imageArray.a[l_index] := l_originalImageArray.a[l_index];
            ImageModifierUtil__u_handleImage_3__hAOIO(this.jself, l_imageArray, l_index, l_originalImageArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_imageArray;
    RETURN NIL;
END m_getImageArray_1__pAO_rAO;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_handleImage_3__pAOIO_rV*(l_imageArray: JObjArray; l_index: INTEGER; l_image: Object), EXTENSIBLE;
  VAR
    l_image3: Object;
    l_callback: Object;
BEGIN
        l_image3 := jcast_Image(jm_getImage_0__h__cPlaynImage((jcast_PlaynImage(l_image))));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_image3 # NIL) THEN
            IF ((jm_isReady_0__h__cImage(l_image3) OR ((jm_width_0__h__cImage(l_image3) + jm_height_0__h__cImage(l_image3)) <= 0)) OR (jm_getName_0__h__cImage(l_image) = jgetf_FROM_DATA__cResourceCallbackStrings(this.f_resourceCallbackStrings))) THEN
                ImageModifierUtil__u_copy_4__hAOIOO(this.jself, l_imageArray, l_index, l_image, l_image3);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_callback := ImageModifierUtil_1__anew(this.jself, l_image, l_imageArray, l_index, l_image3);
                IF jr_exc # NIL THEN RETURN END;
                jm_addCallback_1__hO__cImage(l_image3, l_callback);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_NULL__cResourceCallbackStrings(this.f_resourceCallbackStrings), jr_strZ(jm_isMutable_0__h__cImage(l_image))), this.jself, jgetf_HANDLE_IMAGE__cResourceCallbackStrings(this.f_resourceCallbackStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_handleImage_3__pAOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_copy_4__pAOIOO_rV*(l_imageArray: JObjArray; l_index: INTEGER; l_image: Object; l_image3: Object), EXTENSIBLE;
  VAR
    l_image2: Object;
    l_graphics: Object;
    l_e: Object;
    jres_N82265: Object;
    jexc_N82265: Object;
    jtbrk_N82265: BOOLEAN;
    jtcont_N82265: BOOLEAN;
  PROCEDURE jtry_N82265();
  BEGIN
            l_image2 := Image__s_createImageWH_2__hUU(jm_width_0__h__cImage(l_image3), jm_height_0__h__cImage(l_image3));
            IF jr_exc # NIL THEN RETURN END;
            l_graphics := jm_getGraphics_0__h__cImage(l_image2);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawImage_4__hOIII__cGraphics(l_graphics, l_image, 0, 0, Anchor__sget_TOP_LEFT());
            IF jr_exc # NIL THEN RETURN END;
            l_imageArray.a[l_index] := l_image2;
  END jtry_N82265;
BEGIN
        jtbrk_N82265 := FALSE; jtcont_N82265 := FALSE; jres_N82265 := NIL;
        jtry_N82265(); jres_N82265 := jr_takeExc();
        IF jres_N82265 # NIL THEN
            jexc_N82265 := jr_excObj(jres_N82265);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N82265) THEN
                l_e := jexc_N82265;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), jgetf_DONE__cResourceCallbackStrings(ImageModifierUtil__uget_resourceCallbackStrings(this.jself))), this.jself, jgetf_HANDLE_IMAGE__cResourceCallbackStrings(ImageModifierUtil__uget_resourceCallbackStrings(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N82265);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_copy_4__pAOIOO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_reset_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_alphaArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_alphaArray.a[l_index] := TRUE;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;

(*jclass ImageModifierUtil_1 extends Callback*)
(*jouter ImageModifierUtil_1 ImageModifierUtil inner*)
TYPE
  ImageModifierUtil_1* = POINTER TO ImageModifierUtil_1Desc;
  ImageModifierUtil_1Desc* = EXTENSIBLE RECORD (CallbackDesc)
    f_jouter_ImageModifierUtil_1*: Object;
    f_c_image*: Object;
    f_c_imageArray*: JObjArray;
    f_c_index*: INTEGER;
    f_c_image3*: Object;
  END;
VAR
  ImageModifierUtil_1__sinit: BOOLEAN;
PROCEDURE ImageModifierUtil_1__clinit*(); BEGIN END ImageModifierUtil_1__clinit;
PROCEDURE ImageModifierUtil_1__initFields*(this: ImageModifierUtil_1);
BEGIN
END ImageModifierUtil_1__initFields;
PROCEDURE ImageModifierUtil_1__anew*(l_jouter: Object; c_image: Object; c_imageArray: JObjArray; c_index: INTEGER; c_image3: Object): Object;
  VAR this: ImageModifierUtil_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageModifierUtil_1 := l_jouter;
    this.f_c_image := c_image;
    this.f_c_imageArray := c_imageArray;
    this.f_c_index := c_index;
    this.f_c_image3 := c_image3;
    Callback__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageModifierUtil_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageModifierUtil_1__anew;
PROCEDURE (VAR this: ImageModifierUtil_1Desc) m_onSuccess_1__pO_rV*(l_resource: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
BEGIN
                        l_logUtil := LogUtil__s_getInstance_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jgetf_DONE__cResourceCallbackStrings(ImageModifierUtil_1__uget_resourceCallbackStrings(this.jself)), jm_getName_0__h__cImage(this.f_c_image)), this.jself, jgetf_HANDLE_IMAGE__cResourceCallbackStrings(ImageModifierUtil_1__uget_resourceCallbackStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                        ImageModifierUtil_1__u_copy_4__hAUIOO(this.jself, this.f_c_imageArray, this.f_c_index, this.f_c_image, this.f_c_image3);
                        IF jr_exc # NIL THEN RETURN END;
END m_onSuccess_1__pO_rV;
PROCEDURE (VAR this: ImageModifierUtil_1Desc) m_onFailure_1__pO_rV*(l_e: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
BEGIN
                        l_logUtil := LogUtil__s_getInstance_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_EXCEPTION_LABEL__cCommonStrings(ImageModifierUtil_1__uget_commonStrings(this.jself))), jgetf_ERROR__cResourceCallbackStrings(ImageModifierUtil_1__uget_resourceCallbackStrings(this.jself))), jm_getName_0__h__cImage(this.f_c_image))), this.jself, jgetf_HANDLE_IMAGE__cResourceCallbackStrings(ImageModifierUtil_1__uget_resourceCallbackStrings(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
END m_onFailure_1__pO_rV;


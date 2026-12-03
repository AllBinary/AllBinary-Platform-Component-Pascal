(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageModifierUtil extends Object*)
TYPE
  ImageModifierUtil* = POINTER TO ImageModifierUtilDesc;
  ImageModifierUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_resourceCallbackStrings*: Object;
    f_playnUtil*: Object;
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
    this.f_playnUtil := HTMLPlaynUtil__s_getInstance_0__h();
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
        l_canvasImage := jcast_ImageImpl(jm_getImage_0__h__cPlaynImage(l_htmlImage));
        IF jr_exc # NIL THEN RETURN END;
        l_originalPlaynImage := jcast_CoreImage(jm_getImage_0__h__cPlaynImage((jcast_PlaynImage(l_originalImage))));
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jm_getCanvas_1__hO__cHTMLPlaynUtil(this.f_playnUtil, l_canvasImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cCanvas(l_canvas);
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_1__hF__cCanvas(l_canvas, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        jm_draw_3__hOII__cCanvas(l_canvas, l_originalPlaynImage, 0, 0);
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
        l_canvasImage := jcast_ImageImpl(jm_getImage_0__h__cPlaynImage(l_htmlImage));
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jm_getCanvas_1__hO__cHTMLPlaynUtil(this.f_playnUtil, l_canvasImage);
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
        l_image3 := jcast_CoreImage(jm_getImage_0__h__cPlaynImage((jcast_PlaynImage(l_image))));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_image3 # NIL) THEN
            IF ((jm_isReady_0__h__cCoreImage(l_image3) OR ((jm_width_0__h__cCoreImage(l_image3) + jm_height_0__h__cCoreImage(l_image3)) <= 0)) OR (jm_getName_0__h__cImage(l_image) = jgetf_FROM_DATA__cResourceCallbackStrings(this.f_resourceCallbackStrings))) THEN
                ImageModifierUtil__u_copy_4__hAOIOO(this.jself, l_imageArray, l_index, l_image, l_image3);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_callback := ImageCopyCallback__new_6__hOOAOIOO(this.jself, this.jself, l_imageArray, l_index, l_image, l_image3);
                IF jr_exc # NIL THEN RETURN END;
                jm_addCallback_1__hO__cCoreImage(l_image3, l_callback);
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
    jres_N83028: Object;
    jexc_N83028: Object;
    jtbrk_N83028: BOOLEAN;
    jtcont_N83028: BOOLEAN;
  PROCEDURE jtry_N83028();
  BEGIN
            l_image2 := Image__s_createImageWH_2__hII(jr_l2i(jm_width_0__h__cCoreImage(l_image3)), jr_l2i(jm_height_0__h__cCoreImage(l_image3)));
            IF jr_exc # NIL THEN RETURN END;
            l_graphics := jm_getGraphics_0__h__cImage(l_image2);
            IF jr_exc # NIL THEN RETURN END;
            jm_drawImage_4__hOIII__cGraphics(l_graphics, l_image, 0, 0, Anchor__sget_TOP_LEFT());
            IF jr_exc # NIL THEN RETURN END;
            l_imageArray.a[l_index] := l_image2;
  END jtry_N83028;
BEGIN
        jtbrk_N83028 := FALSE; jtcont_N83028 := FALSE; jres_N83028 := NIL;
        jtry_N83028(); jres_N83028 := jr_takeExc();
        IF jres_N83028 # NIL THEN
            jexc_N83028 := jr_excObj(jres_N83028);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83028) THEN
                l_e := jexc_N83028;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_EXCEPTION_LABEL__cCommonStrings(this.f_commonStrings), jgetf_DONE__cResourceCallbackStrings(ImageModifierUtil__uget_resourceCallbackStrings(this.jself))), this.jself, jgetf_HANDLE_IMAGE__cResourceCallbackStrings(ImageModifierUtil__uget_resourceCallbackStrings(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83028);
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

(*jclass ImageCopyCallback extends Object implements Callback*)
(*jouter ImageCopyCallback ImageModifierUtil inner*)
TYPE
  ImageCopyCallback* = POINTER TO ImageCopyCallbackDesc;
  ImageCopyCallbackDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jouter_ImageCopyCallback*: Object;
    f_imageModifierUtil*: Object;
    f_imageArray*: JObjArray;
    f_index*: INTEGER;
    f_image*: Object;
    f_image3*: Object;
  END;
VAR
  ImageCopyCallback__sinit: BOOLEAN;
PROCEDURE ImageCopyCallback__clinit*();
BEGIN
    IF ImageCopyCallback__sinit THEN RETURN END;
    ImageCopyCallback__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageCopyCallback__clinit;
PROCEDURE ImageCopyCallback__initFields*(this: ImageCopyCallback);
BEGIN
END ImageCopyCallback__initFields;
PROCEDURE ImageCopyCallback__init_6__pOOAOIOO*(this: ImageCopyCallback; l_jouter: Object; l_imageModifierUtil: Object; l_imageArray: JObjArray; l_index: INTEGER; l_image: Object; l_image3: Object);
BEGIN
    this.f_jouter_ImageCopyCallback := l_jouter;
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCopyCallback__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_imageModifierUtil := l_imageModifierUtil;
            this.f_imageArray := l_imageArray;
            this.f_index := l_index;
            this.f_image := l_image;
            this.f_image3 := l_image3;
END ImageCopyCallback__init_6__pOOAOIOO;
PROCEDURE ImageCopyCallback__new_6__pOOAOIOO*(l_jouter: Object; l_imageModifierUtil: Object; l_imageArray: JObjArray; l_index: INTEGER; l_image: Object; l_image3: Object): Object;
  VAR this: ImageCopyCallback;
BEGIN
    ImageCopyCallback__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCopyCallback__init_6__pOOAOIOO(this, l_jouter, l_imageModifierUtil, l_imageArray, l_index, l_image, l_image3);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCopyCallback__new_6__pOOAOIOO;
PROCEDURE (VAR this: ImageCopyCallbackDesc) m_onSuccess_1__pO_rV*(l_resource: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_resourceCallbackStrings: Object;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_resourceCallbackStrings := jgetf_resourceCallbackStrings__cImageModifierUtil(this.f_imageModifierUtil);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jr_concat(jgetf_DONE__cResourceCallbackStrings(l_resourceCallbackStrings), jm_getName_0__h__cImage(this.f_image)), this.jself, jgetf_HANDLE_IMAGE__cResourceCallbackStrings(l_resourceCallbackStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_copy_4__hAOIOO__cImageModifierUtil(this.f_imageModifierUtil, this.f_imageArray, this.f_index, this.f_image, this.f_image3);
            IF jr_exc # NIL THEN RETURN END;
END m_onSuccess_1__pO_rV;
PROCEDURE (VAR this: ImageCopyCallbackDesc) m_onFailure_1__pO_rV*(l_e: Object), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_resourceCallbackStrings: Object;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_resourceCallbackStrings := jgetf_resourceCallbackStrings__cImageModifierUtil(this.f_imageModifierUtil);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTO__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_EXCEPTION_LABEL__cCommonStrings(jgetf_commonStrings__cImageModifierUtil(this.f_imageModifierUtil))), jgetf_ERROR__cResourceCallbackStrings(l_resourceCallbackStrings)), jm_getName_0__h__cImage(this.f_image))), this.jself, jgetf_HANDLE_IMAGE__cResourceCallbackStrings(l_resourceCallbackStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
END m_onFailure_1__pO_rV;


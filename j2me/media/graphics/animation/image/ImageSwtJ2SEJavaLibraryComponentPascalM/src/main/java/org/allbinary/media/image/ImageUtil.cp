(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageUtil extends Object*)
TYPE
  ImageUtil* = POINTER TO ImageUtilDesc;
  ImageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_IIOIMAGE_POOL_NAME*: Object;
    f_CREATE_BUFFERED_IMAGE*: Object;
  END;
VAR
  ImageUtil__sinit: BOOLEAN;
  ImageUtil__sv_instance*: Object;
PROCEDURE ImageUtil__sget_instance*(): Object; BEGIN ImageUtil__clinit(); RETURN ImageUtil__sv_instance END ImageUtil__sget_instance;
PROCEDURE ImageUtil__sset_instance*(v: Object): Object; BEGIN ImageUtil__clinit(); ImageUtil__sv_instance := v; RETURN v END ImageUtil__sset_instance;
PROCEDURE ImageUtil__clinit*();
BEGIN
    IF ImageUtil__sinit THEN RETURN END;
    ImageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageUtil__sv_instance := ImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageUtil__clinit;
PROCEDURE ImageUtil__initFields*(this: ImageUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_IIOIMAGE_POOL_NAME := jr_str("IIOIMAGE_POOL_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CREATE_BUFFERED_IMAGE := jr_str("createBufferedImage");
    IF jr_exc # NIL THEN RETURN END;
END ImageUtil__initFields;
PROCEDURE ImageUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageUtil__sget_instance();
    RETURN NIL;
END ImageUtil__s_getInstance_0__p;
PROCEDURE ImageUtil__init_0__p*(this: ImageUtil);
  VAR
    l_e: Object;
    jres_N97807: Object;
    jexc_N97807: Object;
    jtbrk_N97807: BOOLEAN;
    jtcont_N97807: BOOLEAN;
  PROCEDURE jtry_N97807();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N97807;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N97807 := FALSE; jtcont_N97807 := FALSE; jres_N97807 := NIL;
        jtry_N97807(); jres_N97807 := jr_takeExc();
        IF jres_N97807 # NIL THEN
            jexc_N97807 := jr_excObj(jres_N97807);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N97807) THEN
                l_e := jexc_N97807;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N97807);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END ImageUtil__init_0__p;
PROCEDURE ImageUtil__new_0__p*(): Object;
  VAR this: ImageUtil;
BEGIN
    ImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUtil__new_0__p;
PROCEDURE (VAR this: ImageUtilDesc) m_create_2__pII_rO*(l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_display: Object;
BEGIN
        l_display := jm_getDisplay_0__h__cShell(BareMain__sget_shell());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SwtGraphicsImage__new_3__hOII(l_display, l_width, l_height);
    RETURN NIL;
END m_create_2__pII_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage_3__pAOIZ_rAO*(l_bufferedImageArray: JObjArray; l_percent: INTEGER; l_scale: BOOLEAN): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_scaledBufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_imageData: Object;
    l_newWidth: INTEGER;
    l_newHeight: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledBufferedImageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := l_bufferedImageArray.a[l_index];
            l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_bufferedImage);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newWidth := (jr_idiv((jgetf_width__cImageData(l_imageData) * l_percent), 100));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newHeight := (jr_idiv((jgetf_height__cImageData(l_imageData) * l_percent), 100));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledBufferedImageArray.a[l_index] := ImageUtil__u_createBufferedImage5_4__hOIIZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, l_scale);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledBufferedImageArray;
    RETURN NIL;
END m_createBufferedImage_3__pAOIZ_rAO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage2_3__pAOFZ_rAO*(l_bufferedImageArray: JObjArray; l_percent_j1: SHORTREAL; l_scale: BOOLEAN): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_scaledBufferedImageArray: JObjArray;
    l_bufferedImage: Object;
    l_imageData: Object;
    l_newWidth: INTEGER;
    l_newHeight: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledBufferedImageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := l_bufferedImageArray.a[l_index];
            l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_bufferedImage);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newWidth := jr_d2i(((jr_d2f(jgetf_width__cImageData(l_imageData)) * l_percent_j1)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newHeight := jr_d2i(((jr_d2f(jgetf_height__cImageData(l_imageData)) * l_percent_j1)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledBufferedImageArray.a[l_index] := ImageUtil__u_createBufferedImage5_4__hOIIZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, l_scale);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledBufferedImageArray;
    RETURN NIL;
END m_createBufferedImage2_3__pAOFZ_rAO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage3_4__pAOIIZ_rAO*(l_bufferedImageArray: JObjArray; l_width: INTEGER; l_height: INTEGER; l_scale: BOOLEAN): JObjArray, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_scaledBufferedImageArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledBufferedImageArray := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledBufferedImageArray.a[l_index] := ImageUtil__u_createBufferedImage5_4__hOIIZ(this.jself, l_bufferedImageArray.a[l_index], l_width, l_height, l_scale);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledBufferedImageArray;
    RETURN NIL;
END m_createBufferedImage3_4__pAOIIZ_rAO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage4_3__pOII_rO*(l_bufferedImage: Object; l_newWidth: INTEGER; l_newHeight: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ImageUtil__u_createBufferedImage5_4__hOIIZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, TRUE);
    RETURN NIL;
END m_createBufferedImage4_3__pOII_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage5_4__pOIIZ_rO*(l_bufferedImage: Object; l_newWidth: INTEGER; l_newHeight: INTEGER; l_scale: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        RETURN ImageUtil__u_createBufferedImage6_5__hOIIZZ(this.jself, l_bufferedImage, l_newWidth, l_newHeight, l_scale, FALSE);
    RETURN NIL;
END m_createBufferedImage5_4__pOIIZ_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_createBufferedImage6_5__pOIIZZ_rO*(l_bufferedImage: Object; l_newWidth: INTEGER; l_newHeight: INTEGER; l_scale: BOOLEAN; l_allowTranslate: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_imageData: Object;
    l_width_j1: SHORTREAL;
    l_height_j1: SHORTREAL;
    l_d_newWidth: SHORTREAL;
    l_d_newHeight: SHORTREAL;
    l_widthRatio: SHORTREAL;
    l_heightRatio: SHORTREAL;
    l_ratioX: SHORTREAL;
    l_ratioY: SHORTREAL;
    l_dx: SHORTREAL;
    l_dy: SHORTREAL;
    l_newBufferedImage: Object;
    l_gc: Object;
    l_affineTransform: Object;
BEGIN
        l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_width_j1 := jr_d2f(jgetf_width__cImageData(l_imageData));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height_j1 := jr_d2f(jgetf_height__cImageData(l_imageData));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_d_newWidth := jr_d2f(l_newWidth);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_d_newHeight := jr_d2f(l_newHeight);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_widthRatio := (l_d_newWidth / l_width_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_heightRatio := (l_d_newHeight / l_height_j1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_ratioX := 1.0E0;
        l_ratioY := 1.0E0;
        IF l_scale THEN
            l_ratioX := l_widthRatio;
            l_ratioY := l_heightRatio;
        END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendfloat_1__hF__cStringMaker(StringMaker__new_0__h(), l_width_j1), jgetf_FORWARD_SLASH__cCommonSeps(this.f_commonSeps)), l_height_j1), jgetf_COLON__cCommonSeps(this.f_commonSeps)), l_newWidth), jgetf_FORWARD_SLASH__cCommonSeps(this.f_commonSeps)), l_newHeight), jgetf_COLON__cCommonSeps(this.f_commonSeps)), l_widthRatio), jgetf_FORWARD_SLASH__cCommonSeps(this.f_commonSeps)), l_heightRatio)), this.jself, this.f_CREATE_BUFFERED_IMAGE);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dx := 0.0E0;
        l_dy := 0.0E0;
        IF ((~l_scale) & l_allowTranslate) THEN
            l_dx := (((jr_d2f(l_newWidth) - l_width_j1)) / 2.0E0);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_dy := (((jr_d2f(l_newHeight) - l_height_j1)) / 2.0E0);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Translate dx: ")), l_dx), jr_str(" dy: ")), l_dy)), this.jself, this.f_CREATE_BUFFERED_IMAGE);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newBufferedImage := SwtGraphicsImage__new_3__hUII(jm_getDisplay_0__h__cShell(BareMain__sget_shell()), l_newWidth, l_newHeight);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_gc := GC__new_1__hO(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_affineTransform := Transform__new_1__hO(jm_getDevice_0__h__cGC(l_gc));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_scale_2__hFF__cTransform(l_affineTransform, l_ratioX, l_ratioY);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hFF__cTransform(l_affineTransform, l_dx, l_dy);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setTransform_1__hO__cGC(l_gc, l_affineTransform);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setAntialias_1__hI__cGC(l_gc, SWT__sget_ON());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setInterpolation_1__hI__cGC(l_gc, SWT__sget_HIGH());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_drawImage_9__hOIIIIIIII__cGC(l_gc, l_bufferedImage, 0, 0, jgetf_width__cRectangle(jm_getBounds_0__h__cSwtGraphicsImage(l_bufferedImage)), jgetf_height__cRectangle(jm_getBounds_0__h__cSwtGraphicsImage(l_bufferedImage)), 0, 0, l_newWidth, l_newHeight);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_dispose_0__h__cGC(l_gc);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newBufferedImage;
    RETURN NIL;
END m_createBufferedImage6_5__pOIIZZ_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_drawTransformedImage_6__pOOIIII_rO*(l_image: Object; l_parent: Object; l_dx_j1: INTEGER; l_dy_j1: INTEGER; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_imageCanvas: Object;
BEGIN
        l_imageCanvas := SwtWidgetsCanvas__new_2__hOI(l_parent, SWT__sget_NONE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_addPaintListener_1__hO__cSwtWidgetsCanvas(l_imageCanvas, ImageUtil_1__anew(this.jself, l_dx_j1, l_dy_j1, l_image, l_width, l_height));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_imageCanvas;
    RETURN NIL;
END m_drawTransformedImage_6__pOOIIII_rO;
PROCEDURE (VAR this: ImageUtilDesc) m_toString_1__pO_rT*(l_bufferedImage: Object): Object, EXTENSIBLE;
  VAR
    l_commonLabels: Object;
    l_stringBuffer: Object;
    l_imageData: Object;
BEGIN
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageData := jm_getImageData_0__h__cSwtGraphicsImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" org.eclipse.swt.graphics.Image: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_width__cImageData(l_imageData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_height__cImageData(l_imageData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Type: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jgetf_type__cImageData(l_imageData));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_1__pO_rT;

(*jclass ImageUtil_1 extends PaintListener*)
(*jouter ImageUtil_1 ImageUtil inner*)
TYPE
  ImageUtil_1* = POINTER TO ImageUtil_1Desc;
  ImageUtil_1Desc* = EXTENSIBLE RECORD (PaintListenerDesc)
    f_jouter_ImageUtil_1*: Object;
    f_c_dx_j1*: INTEGER;
    f_c_dy_j1*: INTEGER;
    f_c_image*: Object;
    f_c_width*: INTEGER;
    f_c_height*: INTEGER;
  END;
VAR
  ImageUtil_1__sinit: BOOLEAN;
PROCEDURE ImageUtil_1__clinit*(); BEGIN END ImageUtil_1__clinit;
PROCEDURE ImageUtil_1__initFields*(this: ImageUtil_1);
BEGIN
END ImageUtil_1__initFields;
PROCEDURE ImageUtil_1__anew*(l_jouter: Object; c_dx_j1: INTEGER; c_dy_j1: INTEGER; c_image: Object; c_width: INTEGER; c_height: INTEGER): Object;
  VAR this: ImageUtil_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_ImageUtil_1 := l_jouter;
    this.f_c_dx_j1 := c_dx_j1;
    this.f_c_dy_j1 := c_dy_j1;
    this.f_c_image := c_image;
    this.f_c_width := c_width;
    this.f_c_height := c_height;
    PaintListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    ImageUtil_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUtil_1__anew;
PROCEDURE (VAR this: ImageUtil_1Desc) m_paintControl_1__pO_rV*(l_event: Object), EXTENSIBLE;
  VAR
    l_gc: Object;
    l_affineTransform: Object;
BEGIN
                l_gc := jgetf_gc__cPaintEvent(l_event);
                IF jr_exc # NIL THEN RETURN END;
                l_affineTransform := Transform__new_1__hO(jm_getDevice_0__h__cGC(l_gc));
                IF jr_exc # NIL THEN RETURN END;
                jm_translate_2__hII__cTransform(l_affineTransform, this.f_c_dx_j1, this.f_c_dy_j1);
                IF jr_exc # NIL THEN RETURN END;
                jm_setAntialias_1__hI__cGC(l_gc, SWT__sget_ON());
                IF jr_exc # NIL THEN RETURN END;
                jm_setInterpolation_1__hI__cGC(l_gc, SWT__sget_HIGH());
                IF jr_exc # NIL THEN RETURN END;
                jm_drawImage_9__hOIIIIIIII__cGC(l_gc, this.f_c_image, 0, 0, jgetf_width__cRectangle(jm_getBounds_0__h__cSwtGraphicsImage(this.f_c_image)), jgetf_height__cRectangle(jm_getBounds_0__h__cSwtGraphicsImage(this.f_c_image)), 0, 0, this.f_c_width, this.f_c_height);
                IF jr_exc # NIL THEN RETURN END;
END m_paintControl_1__pO_rV;


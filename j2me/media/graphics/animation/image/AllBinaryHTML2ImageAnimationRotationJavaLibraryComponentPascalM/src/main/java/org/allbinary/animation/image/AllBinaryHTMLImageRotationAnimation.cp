(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AllBinaryHTMLImageRotationAnimation extends ImageBaseRotationAnimation*)
TYPE
  AllBinaryHTMLImageRotationAnimation* = POINTER TO AllBinaryHTMLImageRotationAnimationDesc;
  AllBinaryHTMLImageRotationAnimationDesc* = EXTENSIBLE RECORD (ImageBaseRotationAnimationDesc)
    f_imageRotationUtil*: Object;
    f_imageModifierUtil*: Object;
    f_originalImage*: Object;
    f_twoImages*: JObjArray;
    f_canvasSurfaceArray*: JObjArray;
    f_imageToShow*: Object;
    f_bufferedImageIndex*: INTEGER;
    f_alphaProcessor*: Object;
  END;
VAR
  AllBinaryHTMLImageRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryHTMLImageRotationAnimation__clinit*();
BEGIN
    IF AllBinaryHTMLImageRotationAnimation__sinit THEN RETURN END;
    AllBinaryHTMLImageRotationAnimation__sinit := TRUE;
    ImageBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryHTMLImageRotationAnimation__clinit;
PROCEDURE AllBinaryHTMLImageRotationAnimation__initFields*(this: AllBinaryHTMLImageRotationAnimation);
BEGIN
    this.f_imageRotationUtil := ImageRotationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageModifierUtil := ImageModifierUtil__s_getInstanceOrCreate_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_twoImages := jr_newObjArray(2);
    IF jr_exc # NIL THEN RETURN END;
    this.f_canvasSurfaceArray := jr_newObjArray(2);
    IF jr_exc # NIL THEN RETURN END;
    this.f_alphaProcessor := AlphaBaseProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryHTMLImageRotationAnimation__initFields;
PROCEDURE AllBinaryHTMLImageRotationAnimation__init_5__pOOOIO*(this: AllBinaryHTMLImageRotationAnimation; l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object);
BEGIN
        ImageBaseRotationAnimation__init_4__hOOIO(this, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_originalImage := l_originalImage;
        this.f_imageToShow := l_image;
        this.f_twoImages.a[0] := l_image;
        this.f_twoImages.a[1] := jm_createImage_1__hO__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), l_image);
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasSurfaceArray.a[0] := AllBinaryHTMLImageRotationAnimation__u_getCanvasSurface_1__hO(this, this.f_twoImages.a[0]);
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasSurfaceArray.a[1] := AllBinaryHTMLImageRotationAnimation__u_getCanvasSurface_1__hO(this, this.f_twoImages.a[1]);
        IF jr_exc # NIL THEN RETURN END;
END AllBinaryHTMLImageRotationAnimation__init_5__pOOOIO;
PROCEDURE AllBinaryHTMLImageRotationAnimation__new_5__pOOOIO*(l_originalImage: Object; l_image: Object; l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryHTMLImageRotationAnimation;
BEGIN
    AllBinaryHTMLImageRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryHTMLImageRotationAnimation__init_5__pOOOIO(this, l_originalImage, l_image, l_angleInfo, l_totalAngle, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryHTMLImageRotationAnimation__new_5__pOOOIO;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_getCanvasSurface_1__pO_rO*(l_image: Object): Object, EXTENSIBLE;
  VAR
    l_htmlImage: Object;
    l_canvasImage: Object;
    l_playN: Object;
    l_htmlGraphics: Object;
    l_canvas: Object;
BEGIN
        l_htmlImage := jcast_PlaynMutableImage(l_image);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_canvasImage := jcast_ImageImpl(jm_getImage_0__h__cPlaynMutableImage(l_htmlImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_playN := PlayN__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_htmlGraphics := jcast_HtmlGraphics(jm_graphics_0__h__cPlayN(l_playN));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_canvas := jm_get_1__hO__cHtmlGraphics(l_htmlGraphics, jcast_HtmlImage(l_canvasImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hII__cCanvas(l_canvas, jr_idiv(jm_getWidth_0__h__cImage(this.f_originalImage), 2), jr_idiv(jm_getHeight_0__h__cImage(this.f_originalImage), 2));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_canvas;
    RETURN NIL;
END m_getCanvasSurface_1__pO_rO;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((AllBinaryHTMLImageRotationAnimation__u_getBasicColorP_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(AllBinaryHTMLImageRotationAnimation__u_getBasicColorP_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            AllBinaryHTMLImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF (this.f_alphaP # l_alpha) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimation__super_setAlpha_1__hI(this.jself, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            this.f_alphaProcessor := AlphaProcessor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryHTMLImageRotationAnimation__u_updateImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_nextRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryHTMLImageRotationAnimation__super_nextRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_nextRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_previousRotation_0__p_rV*(), EXTENSIBLE;
BEGIN
        AllBinaryHTMLImageRotationAnimation__super_previousRotation_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_previousRotation_0__p_rV;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_updateImage_0__p_rV*(), EXTENSIBLE;
  VAR
    l_canvasSurface: Object;
BEGIN
        l_canvasSurface := this.f_canvasSurfaceArray.a[this.f_bufferedImageIndex];
        jm_save_0__h__cCanvas(l_canvasSurface);
        IF jr_exc # NIL THEN RETURN END;
        jm_rotateImageCanvasSurfaceClear_4__hOOOI__cImageRotationUtil(this.f_imageRotationUtil, this.f_originalImage, this.f_twoImages.a[this.f_bufferedImageIndex], l_canvasSurface, (jm_getAngle_0__h__cAngleInfo(this.f_angleInfo) + 90));
        IF jr_exc # NIL THEN RETURN END;
        jm_setAlpha_4__hOOOU__cAlphaBaseProcessor(this.f_alphaProcessor, this.f_imageModifierUtil, this.f_originalImage, this.f_twoImages.a[this.f_bufferedImageIndex], this.f_alphaP);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawImage_3__hOOO__cImageRotationUtil(this.f_imageRotationUtil, this.f_originalImage, AllBinaryHTMLImageRotationAnimation__uget_imageToShow(this.jself), l_canvasSurface);
        IF jr_exc # NIL THEN RETURN END;
        jm_restore_0__h__cCanvas(l_canvasSurface);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimation__u_swap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_updateImage_0__p_rV;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        AllBinaryHTMLImageRotationAnimation__super_setFrame_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryHTMLImageRotationAnimation__u_updateImage_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_swap_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_imageToShow := this.f_twoImages.a[this.f_bufferedImageIndex];
        IF (this.f_bufferedImageIndex = 0) THEN
            this.f_bufferedImageIndex := 1;
        ELSE
            this.f_bufferedImageIndex := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_swap_0__p_rV;
PROCEDURE (VAR this: AllBinaryHTMLImageRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOIIU__cGraphics(l_graphics, this.f_imageToShow, l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageRotationUtil extends Object*)
TYPE
  ImageRotationUtil* = POINTER TO ImageRotationUtilDesc;
  ImageRotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_playnUtil*: Object;
  END;
VAR
  ImageRotationUtil__sinit: BOOLEAN;
  ImageRotationUtil__sv_instance*: Object;
PROCEDURE ImageRotationUtil__sget_instance*(): Object; BEGIN ImageRotationUtil__clinit(); RETURN ImageRotationUtil__sv_instance END ImageRotationUtil__sget_instance;
PROCEDURE ImageRotationUtil__sset_instance*(v: Object): Object; BEGIN ImageRotationUtil__clinit(); ImageRotationUtil__sv_instance := v; RETURN v END ImageRotationUtil__sset_instance;
PROCEDURE ImageRotationUtil__clinit*();
BEGIN
    IF ImageRotationUtil__sinit THEN RETURN END;
    ImageRotationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__sv_instance := ImageRotationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__clinit;
PROCEDURE ImageRotationUtil__initFields*(this: ImageRotationUtil);
BEGIN
    this.f_playnUtil := HTMLPlaynUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__initFields;
PROCEDURE ImageRotationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageRotationUtil__sget_instance();
    RETURN NIL;
END ImageRotationUtil__s_getInstance_0__p;
PROCEDURE ImageRotationUtil__init_0__p*(this: ImageRotationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__init_0__p;
PROCEDURE ImageRotationUtil__new_0__p*(): Object;
  VAR this: ImageRotationUtil;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageRotationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageRotationUtil__new_0__p;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_rotateImage_3__pOOI_rO*(l_originalImage: Object; l_image: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
  VAR
    l_htmlImage: Object;
    l_canvasImage: Object;
    l_canvas: Object;
    l_image2: Object;
BEGIN
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_htmlImage := jcast_PlaynMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_canvasImage := jcast_ImageImpl(jm_getImage_0__h__cPlaynMutableImage(l_htmlImage));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_canvas := jm_getCanvas_1__hO__cHTMLPlaynUtil(this.f_playnUtil, l_canvasImage);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_save_0__h__cCanvas(l_canvas);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_clear_0__h__cCanvas(l_canvas);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_translate_2__hII__cCanvas(l_canvas, jr_idiv(jm_getWidth_0__h__cImage(l_originalImage), 2), jr_idiv(jm_getHeight_0__h__cImage(l_originalImage), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_image2 := ImageRotationUtil__u_rotateImageCanvasSurface_4__hOOOI(this.jself, l_originalImage, l_image, l_canvas, l_totalAngle);
            IF jr_exc # NIL THEN RETURN NIL END;
            ImageRotationUtil__u_drawImage_3__hOOO(this.jself, l_originalImage, l_image, l_canvas);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_restore_0__h__cCanvas(l_canvas);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_image2;
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_rotateImage_3__pOOI_rO;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_rotateImageCanvasSurfaceClear_4__pOOOI_rO*(l_originalImage: Object; l_image: Object; l_canvasSurface: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF jm_isMutable_0__h__cImage(l_image) THEN
            jm_translate_2__hII__cCanvas(l_canvasSurface, jr_idiv((-jm_getWidth_0__h__cImage(l_originalImage)), 2), jr_idiv((-jm_getHeight_0__h__cImage(l_originalImage)), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_clear_0__h__cCanvas(l_canvasSurface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_translate_2__hII__cCanvas(l_canvasSurface, jr_idiv(jm_getWidth_0__h__cImage(l_originalImage), 2), jr_idiv(jm_getHeight_0__h__cImage(l_originalImage), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN ImageRotationUtil__u_rotateImageCanvasSurface_4__hOOOI(this.jself, l_originalImage, l_image, l_canvasSurface, l_totalAngle);
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_rotateImageCanvasSurfaceClear_4__pOOOI_rO;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_rotateImageCanvasSurface_4__pOOOI_rO*(l_originalImage: Object; l_image: Object; l_canvasSurface: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
BEGIN
        IF jm_isMutable_0__h__cImage(l_image) THEN
            jm_rotate_1__hF__cCanvas(l_canvasSurface, jr_d2f(Math__s_toRadians_1__hI(l_totalAngle)));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_image;
        ELSE
            RETURN NIL;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_rotateImageCanvasSurface_4__pOOOI_rO;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_drawImage_3__pOOO_rV*(l_originalImage: Object; l_image: Object; l_canvasSurface: Object), EXTENSIBLE;
  VAR
    l_originalPlayNImage: Object;
    l_originalHTMLImage: Object;
BEGIN
        l_originalPlayNImage := NIL;
        IF jm_isMutable_0__h__cImage(l_originalImage) THEN
            l_originalHTMLImage := jcast_PlaynMutableImage(l_originalImage);
            IF jr_exc # NIL THEN RETURN END;
            l_originalPlayNImage := jcast_CoreImage(jm_getImage_0__h__cPlaynMutableImage(l_originalHTMLImage));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_originalHTMLImage := jcast_PlaynImmutableImage(l_originalImage);
            IF jr_exc # NIL THEN RETURN END;
            l_originalPlayNImage := jcast_CoreImage(jm_getImage_0__h__cPlaynImmutableImage(l_originalHTMLImage));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_draw_3__hOII__cCanvas(l_canvasSurface, l_originalPlayNImage, jr_idiv((-jm_getWidth_0__h__cImage(l_originalImage)), 2), jr_idiv((-jm_getHeight_0__h__cImage(l_originalImage)), 2));
        IF jr_exc # NIL THEN RETURN END;
END m_drawImage_3__pOOO_rV;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_createRotatedImage_2__pOI_rO*(l_originalImage: Object; l_rotationInDegrees: INTEGER): Object, EXTENSIBLE;
  VAR
    l_image: Object;
    l_rotatedImage: Object;
BEGIN
        l_image := jm_createImageWH_2__hII__cImageCreationUtil(ImageCreationUtil__s_getInstance_0__h(), jm_getWidth_0__h__cImage(l_originalImage), jm_getHeight_0__h__cImage(l_originalImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rotatedImage := ImageRotationUtil__u_rotateImage_3__hOOI(this.jself, l_originalImage, l_image, l_rotationInDegrees);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_rotatedImage = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("Not Mutable")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rotatedImage;
    RETURN NIL;
END m_createRotatedImage_2__pOI_rO;


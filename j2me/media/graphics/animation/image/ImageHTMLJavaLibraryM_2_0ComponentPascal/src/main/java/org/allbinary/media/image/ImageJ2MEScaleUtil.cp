(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageJ2MEScaleUtil extends Object*)
TYPE
  ImageJ2MEScaleUtil* = POINTER TO ImageJ2MEScaleUtilDesc;
  ImageJ2MEScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ImageJ2MEScaleUtil__sinit: BOOLEAN;
  ImageJ2MEScaleUtil__sv_instance*: Object;
PROCEDURE ImageJ2MEScaleUtil__sget_instance*(): Object; BEGIN ImageJ2MEScaleUtil__clinit(); RETURN ImageJ2MEScaleUtil__sv_instance END ImageJ2MEScaleUtil__sget_instance;
PROCEDURE ImageJ2MEScaleUtil__sset_instance*(v: Object): Object; BEGIN ImageJ2MEScaleUtil__clinit(); ImageJ2MEScaleUtil__sv_instance := v; RETURN v END ImageJ2MEScaleUtil__sset_instance;
PROCEDURE ImageJ2MEScaleUtil__clinit*();
BEGIN
    IF ImageJ2MEScaleUtil__sinit THEN RETURN END;
    ImageJ2MEScaleUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageJ2MEScaleUtil__sv_instance := ImageJ2MEScaleUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2MEScaleUtil__clinit;
PROCEDURE ImageJ2MEScaleUtil__initFields*(this: ImageJ2MEScaleUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2MEScaleUtil__initFields;
PROCEDURE ImageJ2MEScaleUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageJ2MEScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageJ2MEScaleUtil__sget_instance();
    RETURN NIL;
END ImageJ2MEScaleUtil__s_getInstance_0__p;
PROCEDURE ImageJ2MEScaleUtil__init_0__p*(this: ImageJ2MEScaleUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageJ2MEScaleUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2MEScaleUtil__init_0__p;
PROCEDURE ImageJ2MEScaleUtil__new_0__p*(): Object;
  VAR this: ImageJ2MEScaleUtil;
BEGIN
    ImageJ2MEScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageJ2MEScaleUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageJ2MEScaleUtil__new_0__p;
PROCEDURE (VAR this: ImageJ2MEScaleUtilDesc) m_scaleArray_3__pAOII_rAO*(l_images: JObjArray; l_width: INTEGER; l_height: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_scaledImages: JObjArray;
    l_index: INTEGER;
BEGIN
        l_scaledImages := jr_newObjArray(jr_alen(l_images));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := jr_alen(l_images);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaledImages.a[l_index] := ImageJ2MEScaleUtil__u_scale_3__hOII(this.jself, l_images.a[l_index], l_width, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledImages;
    RETURN NIL;
END m_scaleArray_3__pAOII_rAO;
PROCEDURE (VAR this: ImageJ2MEScaleUtilDesc) m_scale_3__pOII_rO*(l_image: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_originalPlayNImage: Object;
    l_originalHTMLImage: Object;
    l_scaledImage: Object;
    l_htmlImage: Object;
    l_scaledPlayNImage: Object;
    l_canvas: Object;
BEGIN
        l_originalPlayNImage := NIL;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_originalHTMLImage := jcast_PlaynMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_originalPlayNImage := jcast_CoreImage(jm_getImage_0__h__cPlaynMutableImage(l_originalHTMLImage));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_originalHTMLImage := jcast_PlaynImmutableImage(l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_originalPlayNImage := jcast_CoreImage(jm_getImage_0__h__cPlaynImmutableImage(l_originalHTMLImage));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledImage := Image__s_createImageWH_2__hII(l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_htmlImage := jcast_PlaynMutableImage(l_scaledImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_scaledPlayNImage := jcast_ImageImpl(jm_getImage_0__h__cPlaynMutableImage(l_htmlImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_canvas := jm_get_1__hO__cHtmlGraphics((jcast_HtmlGraphics(jm_graphics_0__h__cPlayN(PlayN__s_getInstance_0__h()))), jcast_HtmlImage(l_scaledPlayNImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_drawScale_9__hOIIIIIIII__cCanvas(l_canvas, l_originalPlayNImage, 0, 0, jm_getWidth_0__h__cImage(l_scaledImage), jm_getHeight_0__h__cImage(l_scaledImage), 0, 0, jm_getWidth_0__h__cImage(l_image), jm_getHeight_0__h__cImage(l_image));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledImage;
    RETURN NIL;
END m_scale_3__pOII_rO;


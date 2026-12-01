(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageJ2MEScaleUtil extends Object*)
TYPE
  ImageJ2MEScaleUtil* = POINTER TO ImageJ2MEScaleUtilDesc;
  ImageJ2MEScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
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
    l_scaledImage: Object;
BEGIN
        l_scaledImage := jm_createImageWH_4__hOIIZ__cImageCopyUtil(ImageCopyUtil__s_getInstance_0__h(), l_image, l_width, l_height, TRUE);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_scaledImage;
    RETURN NIL;
END m_scale_3__pOII_rO;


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
    l_image: Object;
    l_index: INTEGER;
BEGIN
        l_index := 0;
        WHILE (l_index < jr_alen(l_images)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_image := l_images.a[l_index];
            l_images.a[l_index] := jm_createImage2_7__hOOFFFFZ__cImageScaleUtil(ImageScaleUtil__s_getInstance_0__h(), GameFeatureImageCacheFactory__s_getInstance_0__h(), l_image, (jr_d2f(l_width) / 2.0E0), jr_d2f(jm_getWidth_0__h__cImage(l_image)), jr_d2f(l_height), jr_d2f(jm_getHeight_0__h__cImage(l_image)), FALSE);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_images;
    RETURN NIL;
END m_scaleArray_3__pAOII_rAO;
PROCEDURE (VAR this: ImageJ2MEScaleUtilDesc) m_scale_3__pOII_rO*(l_image: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createImage2_7__hOOFFFFZ__cImageScaleUtil(ImageScaleUtil__s_getInstance_0__h(), GameFeatureImageCacheFactory__s_getInstance_0__h(), l_image, jr_d2f(l_width), jr_d2f(jm_getWidth_0__h__cImage(l_image)), jr_d2f(l_height), jr_d2f(jm_getHeight_0__h__cImage(l_image)), FALSE);
    RETURN NIL;
END m_scale_3__pOII_rO;


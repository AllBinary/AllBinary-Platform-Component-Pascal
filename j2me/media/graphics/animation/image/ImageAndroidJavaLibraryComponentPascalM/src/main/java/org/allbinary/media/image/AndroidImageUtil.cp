(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass AndroidImageUtil extends Object*)
TYPE
  AndroidImageUtil* = POINTER TO AndroidImageUtilDesc;
  AndroidImageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AndroidImageUtil__sinit: BOOLEAN;
  AndroidImageUtil__sv_instance*: Object;
PROCEDURE AndroidImageUtil__sget_instance*(): Object; BEGIN AndroidImageUtil__clinit(); RETURN AndroidImageUtil__sv_instance END AndroidImageUtil__sget_instance;
PROCEDURE AndroidImageUtil__sset_instance*(v: Object): Object; BEGIN AndroidImageUtil__clinit(); AndroidImageUtil__sv_instance := v; RETURN v END AndroidImageUtil__sset_instance;
PROCEDURE AndroidImageUtil__clinit*();
BEGIN
    IF AndroidImageUtil__sinit THEN RETURN END;
    AndroidImageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidImageUtil__sv_instance := AndroidImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AndroidImageUtil__clinit;
PROCEDURE AndroidImageUtil__initFields*(this: AndroidImageUtil);
BEGIN
END AndroidImageUtil__initFields;
PROCEDURE AndroidImageUtil__init_0__p*(this: AndroidImageUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidImageUtil__init_0__p;
PROCEDURE AndroidImageUtil__new_0__p*(): Object;
  VAR this: AndroidImageUtil;
BEGIN
    AndroidImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidImageUtil__new_0__p;
PROCEDURE AndroidImageUtil__s_getInstance_0__p*(): Object;
BEGIN
    AndroidImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AndroidImageUtil__sget_instance();
    RETURN NIL;
END AndroidImageUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AndroidImageUtilDesc) m_paintBitmap_3__pOOO_rV*(l_bitmap: Object; l_originalBitmap: Object; l_paint: Object), EXTENSIBLE;
  VAR
    l_canvas: Object;
BEGIN
        jm_eraseColor_1__hU__cBitmap(l_bitmap, Color__sget_TRANSPARENT());
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := Canvas__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setBitmap_1__hO__cCanvas(l_canvas, l_bitmap);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawBitmap_4__hOFFO__cCanvas(l_canvas, l_originalBitmap, 0.0E0, 0.0E0, l_paint);
        IF jr_exc # NIL THEN RETURN END;
END m_paintBitmap_3__pOOO_rV;
PROCEDURE (VAR this: AndroidImageUtilDesc) m_paint_3__pOOO_rV*(l_image: Object; l_originalImage: Object; l_paint: Object), EXTENSIBLE;
  VAR
    l_androidImage: Object;
    l_canvas: Object;
    l_originalAndroidImage: Object;
BEGIN
        l_androidImage := jcast_AndroidImageInterface(l_image);
        IF jr_exc # NIL THEN RETURN END;
        jm_eraseColor_1__hU__cBitmap(jm_getBitmap_0__h__cAndroidImageInterface(l_androidImage), Color__sget_TRANSPARENT());
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jm_getCanvas_0__h__cAndroidImageInterface(l_androidImage);
        IF jr_exc # NIL THEN RETURN END;
        l_originalAndroidImage := jcast_AndroidImageInterface(l_originalImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawBitmap_4__hOFFO__cCanvas(l_canvas, jm_getBitmap_0__h__cAndroidImageInterface(l_originalAndroidImage), 0.0E0, 0.0E0, l_paint);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_3__pOOO_rV;
PROCEDURE (VAR this: AndroidImageUtilDesc) m_rotate_4__pOOOO_rV*(l_image: Object; l_originalImage: Object; l_matrix: Object; l_paint: Object), EXTENSIBLE;
  VAR
    l_androidImage: Object;
    l_canvas: Object;
    l_originalAndroidImage: Object;
BEGIN
        l_androidImage := jcast_AndroidImageInterface(l_image);
        IF jr_exc # NIL THEN RETURN END;
        jm_eraseColor_1__hU__cBitmap(jm_getBitmap_0__h__cAndroidImageInterface(l_androidImage), Color__sget_TRANSPARENT());
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jm_getCanvas_0__h__cAndroidImageInterface(l_androidImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_concat_1__hO__cCanvas(l_canvas, l_matrix);
        IF jr_exc # NIL THEN RETURN END;
        l_originalAndroidImage := jcast_AndroidImageInterface(l_originalImage);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawBitmap_4__hOFFO__cCanvas(l_canvas, jm_getBitmap_0__h__cAndroidImageInterface(l_originalAndroidImage), 0.0E0, 0.0E0, l_paint);
        IF jr_exc # NIL THEN RETURN END;
END m_rotate_4__pOOOO_rV;


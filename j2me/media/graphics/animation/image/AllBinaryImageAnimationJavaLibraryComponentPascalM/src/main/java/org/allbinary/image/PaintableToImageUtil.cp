(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass PaintableToImageUtil extends Object*)
TYPE
  PaintableToImageUtil* = POINTER TO PaintableToImageUtilDesc;
  PaintableToImageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PaintableToImageUtil__sinit: BOOLEAN;
  PaintableToImageUtil__sv_instance*: Object;
PROCEDURE PaintableToImageUtil__sget_instance*(): Object; BEGIN PaintableToImageUtil__clinit(); RETURN PaintableToImageUtil__sv_instance END PaintableToImageUtil__sget_instance;
PROCEDURE PaintableToImageUtil__sset_instance*(v: Object): Object; BEGIN PaintableToImageUtil__clinit(); PaintableToImageUtil__sv_instance := v; RETURN v END PaintableToImageUtil__sset_instance;
PROCEDURE PaintableToImageUtil__clinit*();
BEGIN
    IF PaintableToImageUtil__sinit THEN RETURN END;
    PaintableToImageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaintableToImageUtil__sv_instance := PaintableToImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaintableToImageUtil__clinit;
PROCEDURE PaintableToImageUtil__initFields*(this: PaintableToImageUtil);
BEGIN
END PaintableToImageUtil__initFields;
PROCEDURE PaintableToImageUtil__init_0__p*(this: PaintableToImageUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaintableToImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PaintableToImageUtil__init_0__p;
PROCEDURE PaintableToImageUtil__new_0__p*(): Object;
  VAR this: PaintableToImageUtil;
BEGIN
    PaintableToImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaintableToImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaintableToImageUtil__new_0__p;
PROCEDURE PaintableToImageUtil__s_getImage_3__pOII*(l_paintableInterface: Object; l_width: INTEGER; l_height: INTEGER): Object;
  VAR
    l_image: Object;
    l_graphics: Object;
BEGIN
    PaintableToImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_image := jm_get_3__hTII__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), jm_getName_0__h(jr_classOf(PaintableToImageUtil__sget_instance())), l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphics := jm_getGraphics_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_paint_1__hO__cPaintableInterface(l_paintableInterface, l_graphics);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END PaintableToImageUtil__s_getImage_3__pOII;


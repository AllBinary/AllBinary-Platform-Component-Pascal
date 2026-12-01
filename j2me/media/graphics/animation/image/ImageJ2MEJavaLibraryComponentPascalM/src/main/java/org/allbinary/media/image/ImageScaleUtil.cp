(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageScaleUtil extends Object*)
TYPE
  ImageScaleUtil* = POINTER TO ImageScaleUtilDesc;
  ImageScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageScaleUtil__sinit: BOOLEAN;
  ImageScaleUtil__sv_instance*: Object;
PROCEDURE ImageScaleUtil__sget_instance*(): Object; BEGIN ImageScaleUtil__clinit(); RETURN ImageScaleUtil__sv_instance END ImageScaleUtil__sget_instance;
PROCEDURE ImageScaleUtil__sset_instance*(v: Object): Object; BEGIN ImageScaleUtil__clinit(); ImageScaleUtil__sv_instance := v; RETURN v END ImageScaleUtil__sset_instance;
PROCEDURE ImageScaleUtil__clinit*();
BEGIN
    IF ImageScaleUtil__sinit THEN RETURN END;
    ImageScaleUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageScaleUtil__sv_instance := ImageScaleUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageScaleUtil__clinit;
PROCEDURE ImageScaleUtil__initFields*(this: ImageScaleUtil);
BEGIN
END ImageScaleUtil__initFields;
PROCEDURE ImageScaleUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageScaleUtil__sget_instance();
    RETURN NIL;
END ImageScaleUtil__s_getInstance_0__p;
PROCEDURE ImageScaleUtil__init_0__p*(this: ImageScaleUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageScaleUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageScaleUtil__init_0__p;
PROCEDURE ImageScaleUtil__new_0__p*(): Object;
  VAR this: ImageScaleUtil;
BEGIN
    ImageScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageScaleUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageScaleUtil__new_0__p;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_createImage2_7__pOOFFFFZ_rO*(l_imageCache: Object; l_originalImage: Object; l_scaleNominatorX: SHORTREAL; l_scaleDenominatorX: SHORTREAL; l_scaleNominatorY: SHORTREAL; l_scaleDenominatorY: SHORTREAL; l_cached: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        RETURN ImageScaleUtil__u_createImage3_8__hOOFFFFZZ(this.jself, l_imageCache, l_originalImage, l_scaleNominatorX, l_scaleDenominatorX, l_scaleNominatorY, l_scaleDenominatorY, l_cached, TRUE);
    RETURN NIL;
END m_createImage2_7__pOOFFFFZ_rO;
PROCEDURE (VAR this: ImageScaleUtilDesc) m_createImage3_8__pOOFFFFZZ_rO*(l_imageCache: Object; l_originalImage: Object; l_scaleNominatorX: SHORTREAL; l_scaleDenominatorX: SHORTREAL; l_scaleNominatorY: SHORTREAL; l_scaleDenominatorY: SHORTREAL; l_cached: BOOLEAN; l_mutable: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        RETURN l_originalImage;
    RETURN NIL;
END m_createImage3_8__pOOFFFFZZ_rO;


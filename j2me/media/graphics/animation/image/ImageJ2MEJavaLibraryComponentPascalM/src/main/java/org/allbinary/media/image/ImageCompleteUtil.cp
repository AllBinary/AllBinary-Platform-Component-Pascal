(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageCompleteUtil extends Object*)
TYPE
  ImageCompleteUtil* = POINTER TO ImageCompleteUtilDesc;
  ImageCompleteUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageCompleteUtil__sinit: BOOLEAN;
  ImageCompleteUtil__sv_instance*: Object;
PROCEDURE ImageCompleteUtil__sget_instance*(): Object; BEGIN ImageCompleteUtil__clinit(); RETURN ImageCompleteUtil__sv_instance END ImageCompleteUtil__sget_instance;
PROCEDURE ImageCompleteUtil__sset_instance*(v: Object): Object; BEGIN ImageCompleteUtil__clinit(); ImageCompleteUtil__sv_instance := v; RETURN v END ImageCompleteUtil__sset_instance;
PROCEDURE ImageCompleteUtil__clinit*();
BEGIN
    IF ImageCompleteUtil__sinit THEN RETURN END;
    ImageCompleteUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageCompleteUtil__sv_instance := ImageCompleteUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageCompleteUtil__clinit;
PROCEDURE ImageCompleteUtil__initFields*(this: ImageCompleteUtil);
BEGIN
END ImageCompleteUtil__initFields;
PROCEDURE ImageCompleteUtil__init_0__p*(this: ImageCompleteUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCompleteUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageCompleteUtil__init_0__p;
PROCEDURE ImageCompleteUtil__new_0__p*(): Object;
  VAR this: ImageCompleteUtil;
BEGIN
    ImageCompleteUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCompleteUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCompleteUtil__new_0__p;
PROCEDURE ImageCompleteUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageCompleteUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageCompleteUtil__sget_instance();
    RETURN NIL;
END ImageCompleteUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ImageCompleteUtilDesc) m_waitForImage_2__pOT_rV*(l_image: Object; l_name: Object), EXTENSIBLE;
BEGIN
END m_waitForImage_2__pOT_rV;


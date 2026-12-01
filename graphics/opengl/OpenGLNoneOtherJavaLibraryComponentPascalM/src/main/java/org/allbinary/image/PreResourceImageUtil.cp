(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass PreResourceImageUtil extends Object*)
TYPE
  PreResourceImageUtil* = POINTER TO PreResourceImageUtilDesc;
  PreResourceImageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PreResourceImageUtil__sinit: BOOLEAN;
  PreResourceImageUtil__sv_instance*: Object;
PROCEDURE PreResourceImageUtil__sget_instance*(): Object; BEGIN PreResourceImageUtil__clinit(); RETURN PreResourceImageUtil__sv_instance END PreResourceImageUtil__sget_instance;
PROCEDURE PreResourceImageUtil__sset_instance*(v: Object): Object; BEGIN PreResourceImageUtil__clinit(); PreResourceImageUtil__sv_instance := v; RETURN v END PreResourceImageUtil__sset_instance;
PROCEDURE PreResourceImageUtil__clinit*();
BEGIN
    IF PreResourceImageUtil__sinit THEN RETURN END;
    PreResourceImageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PreResourceImageUtil__sv_instance := PreResourceImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PreResourceImageUtil__clinit;
PROCEDURE PreResourceImageUtil__initFields*(this: PreResourceImageUtil);
BEGIN
END PreResourceImageUtil__initFields;
PROCEDURE PreResourceImageUtil__init_0__p*(this: PreResourceImageUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreResourceImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PreResourceImageUtil__init_0__p;
PROCEDURE PreResourceImageUtil__new_0__p*(): Object;
  VAR this: PreResourceImageUtil;
BEGIN
    PreResourceImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreResourceImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreResourceImageUtil__new_0__p;
PROCEDURE PreResourceImageUtil__s_getInstance_0__p*(): Object;
BEGIN
    PreResourceImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PreResourceImageUtil__sget_instance();
    RETURN NIL;
END PreResourceImageUtil__s_getInstance_0__p;
PROCEDURE (VAR this: PreResourceImageUtilDesc) m_encapsulate_1__pO_rO*(l_image: Object): Object, EXTENSIBLE;
BEGIN
        RETURN l_image;
    RETURN NIL;
END m_encapsulate_1__pO_rO;
PROCEDURE (VAR this: PreResourceImageUtilDesc) m_updateGL_2__pOO_rV*(l_gl: Object; l_image: Object), EXTENSIBLE;
BEGIN
END m_updateGL_2__pOO_rV;
PROCEDURE (VAR this: PreResourceImageUtilDesc) m_update_2__pOO_rV*(l_graphics: Object; l_image: Object), EXTENSIBLE;
BEGIN
END m_update_2__pOO_rV;


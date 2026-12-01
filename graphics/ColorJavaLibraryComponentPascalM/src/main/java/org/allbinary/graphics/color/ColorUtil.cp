(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass ColorUtil extends Object*)
TYPE
  ColorUtil* = POINTER TO ColorUtilDesc;
  ColorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ColorUtil__sinit: BOOLEAN;
  ColorUtil__sv_instance*: Object;
PROCEDURE ColorUtil__sget_instance*(): Object; BEGIN ColorUtil__clinit(); RETURN ColorUtil__sv_instance END ColorUtil__sget_instance;
PROCEDURE ColorUtil__sset_instance*(v: Object): Object; BEGIN ColorUtil__clinit(); ColorUtil__sv_instance := v; RETURN v END ColorUtil__sset_instance;
PROCEDURE ColorUtil__clinit*();
BEGIN
    IF ColorUtil__sinit THEN RETURN END;
    ColorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorUtil__sv_instance := ColorUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorUtil__clinit;
PROCEDURE ColorUtil__initFields*(this: ColorUtil);
BEGIN
END ColorUtil__initFields;
PROCEDURE ColorUtil__init_0__p*(this: ColorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorUtil__init_0__p;
PROCEDURE ColorUtil__new_0__p*(): Object;
  VAR this: ColorUtil;
BEGIN
    ColorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorUtil__new_0__p;
PROCEDURE ColorUtil__s_getInstance_0__p*(): Object;
BEGIN
    ColorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorUtil__sget_instance();
    RETURN NIL;
END ColorUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ColorUtilDesc) m_isGreyishOrWhiteLike_1__pO_rZ*(l_color: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (((Math__s_abs_1__hI((jm_getRed_0__h__cColor(l_color) - jm_getGreen_0__h__cColor(l_color))) > 20) OR (Math__s_abs_1__hI((jm_getRed_0__h__cColor(l_color) - jm_getBlue_0__h__cColor(l_color))) > 20)) OR (Math__s_abs_1__hI((jm_getGreen_0__h__cColor(l_color) - jm_getBlue_0__h__cColor(l_color))) > 20)) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isGreyishOrWhiteLike_1__pO_rZ;
PROCEDURE (VAR this: ColorUtilDesc) m_isDark_1__pO_rZ*(l_color: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (((jm_getRed_0__h__cColor(l_color) < 119) & (jm_getRed_0__h__cColor(l_color) < 119)) & (jm_getRed_0__h__cColor(l_color) < 119)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isDark_1__pO_rZ;


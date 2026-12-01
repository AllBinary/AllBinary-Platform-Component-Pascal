(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass BasicColorUtil extends Object*)
TYPE
  BasicColorUtil* = POINTER TO BasicColorUtilDesc;
  BasicColorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ZERO_ARRAY*: JObjArray;
    f_ALPHA*: INTEGER;
    f_isAlpha*: BOOLEAN;
    f_ffOpaque*: BOOLEAN;
  END;
VAR
  BasicColorUtil__sinit: BOOLEAN;
  BasicColorUtil__sv_instance*: Object;
PROCEDURE BasicColorUtil__sget_instance*(): Object; BEGIN BasicColorUtil__clinit(); RETURN BasicColorUtil__sv_instance END BasicColorUtil__sget_instance;
PROCEDURE BasicColorUtil__sset_instance*(v: Object): Object; BEGIN BasicColorUtil__clinit(); BasicColorUtil__sv_instance := v; RETURN v END BasicColorUtil__sset_instance;
PROCEDURE BasicColorUtil__clinit*();
BEGIN
    IF BasicColorUtil__sinit THEN RETURN END;
    BasicColorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicColorUtil__sv_instance := BasicColorUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicColorUtil__clinit;
PROCEDURE BasicColorUtil__initFields*(this: BasicColorUtil);
BEGIN
    this.f_ZERO_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALPHA := (-16777216);
    IF jr_exc # NIL THEN RETURN END;
    this.f_isAlpha := TRUE;
    this.f_ffOpaque := TRUE;
END BasicColorUtil__initFields;
PROCEDURE BasicColorUtil__init_0__p*(this: BasicColorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicColorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicColorUtil__init_0__p;
PROCEDURE BasicColorUtil__new_0__p*(): Object;
  VAR this: BasicColorUtil;
BEGIN
    BasicColorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicColorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicColorUtil__new_0__p;
PROCEDURE BasicColorUtil__s_getInstance_0__p*(): Object;
BEGIN
    BasicColorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicColorUtil__sget_instance();
    RETURN NIL;
END BasicColorUtil__s_getInstance_0__p;
PROCEDURE (VAR this: BasicColorUtilDesc) m_getRGB_3__pIII_rI*(l_red: INTEGER; l_green: INTEGER; l_blue: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_value: INTEGER;
BEGIN
        l_value := 0;
        IF this.f_isAlpha THEN
            IF this.f_ffOpaque THEN
                l_value := this.f_ALPHA;
            END;
        END;
        l_value := jr_borI((jr_ishl(l_red, 16)), l_value);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_value := jr_borI((jr_ishl(l_green, 8)), l_value);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_value := jr_borI(l_blue, l_value);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_value;
    RETURN 0;
END m_getRGB_3__pIII_rI;
PROCEDURE (VAR this: BasicColorUtilDesc) m_getARGB_4__pIIII_rI*(l_alphaValue: INTEGER; l_r: INTEGER; l_g: INTEGER; l_b: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ((((jr_bandI((jr_ishl(l_alphaValue, 24)), this.f_ALPHA)) + (jr_bandI((jr_ishl(l_r, 16)), 16711680))) + (jr_bandI((jr_ishl(l_g, 8)), 65280))) + (jr_bandI(l_b, 255)));
    RETURN 0;
END m_getARGB_4__pIIII_rI;
PROCEDURE (VAR this: BasicColorUtilDesc) m_get_2__pII_rI*(l_alphaValue: INTEGER; l_color: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ((jr_bandI((jr_ishl(l_alphaValue, 24)), this.f_ALPHA)) + l_color);
    RETURN 0;
END m_get_2__pII_rI;
PROCEDURE (VAR this: BasicColorUtilDesc) m_invert_1__pI_rI*(l_color: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_borI(((16777215 - l_color)), this.f_ALPHA);
    RETURN 0;
END m_invert_1__pI_rI;


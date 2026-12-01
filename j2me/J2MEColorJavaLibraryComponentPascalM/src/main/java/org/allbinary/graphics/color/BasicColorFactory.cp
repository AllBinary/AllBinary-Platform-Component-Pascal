(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass BasicColorFactory extends Object*)
TYPE
  BasicColorFactory* = POINTER TO BasicColorFactoryDesc;
  BasicColorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_COLOR*: Object;
    f_TAN*: Object;
    f_SKIN_PINK*: Object;
    f_RED*: Object;
    f_LIGHT_RED*: Object;
    f_DARK_GREEN*: Object;
    f_GREEN*: Object;
    f_LIGHT_GREEN*: Object;
    f_PURPLE*: Object;
    f_BLUE*: Object;
    f_LIGHT_BLUE*: Object;
    f_VERY_LIGHT_BLUE*: Object;
    f_PUCE*: Object;
    f_AQUA*: Object;
    f_YELLOW*: Object;
    f_PINK*: Object;
    f_BLACK*: Object;
    f_GREY*: Object;
    f_LIGHT_GREY*: Object;
    f_DARK_GREY*: Object;
    f_ORANGE*: Object;
    f_BROWN*: Object;
    f_WHITE*: Object;
    f_TRANSPARENT_COLOR*: Object;
    f_TRANSPARENT_GREY*: Object;
    f_TRANSPARENT_BLACK*: Object;
    f_TRANSPARENT_RED*: Object;
    f_CLEAR_COLOR*: Object;
    f_BORDER_COLOR*: Object;
  END;
VAR
  BasicColorFactory__sinit: BOOLEAN;
  BasicColorFactory__sv_instance*: Object;
PROCEDURE BasicColorFactory__sget_instance*(): Object; BEGIN BasicColorFactory__clinit(); RETURN BasicColorFactory__sv_instance END BasicColorFactory__sget_instance;
PROCEDURE BasicColorFactory__sset_instance*(v: Object): Object; BEGIN BasicColorFactory__clinit(); BasicColorFactory__sv_instance := v; RETURN v END BasicColorFactory__sset_instance;
PROCEDURE BasicColorFactory__clinit*();
BEGIN
    IF BasicColorFactory__sinit THEN RETURN END;
    BasicColorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicColorFactory__sv_instance := BasicColorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicColorFactory__clinit;
PROCEDURE BasicColorFactory__initFields*(this: BasicColorFactory);
BEGIN
    this.f_NULL_COLOR := BasicColorFactory__u_createInstanceARGB_5__hIIIIT(this, 255, 255, 255, 255, jr_str("null color"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TAN := BasicColorFactory__u_createInstance_1__hI(this, 15325365);
    IF jr_exc # NIL THEN RETURN END;
    this.f_SKIN_PINK := BasicColorFactory__u_createInstance_1__hI(this, 16633550);
    IF jr_exc # NIL THEN RETURN END;
    this.f_RED := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 16711680, jr_str("red"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIGHT_RED := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 16752800, jr_str("light red"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DARK_GREEN := BasicColorFactory__u_createInstance_1__hI(this, 65280);
    IF jr_exc # NIL THEN RETURN END;
    this.f_GREEN := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 56576, jr_str("green"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIGHT_GREEN := BasicColorFactory__u_createInstance_1__hI(this, 30464);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PURPLE := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 4194368, jr_str("purple"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_BLUE := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 255, jr_str("blue"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIGHT_BLUE := BasicColorFactory__u_createInstance_1__hI(this, 43775);
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERY_LIGHT_BLUE := BasicColorFactory__u_createInstance_1__hI(this, 51);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PUCE := BasicColorFactory__u_createInstance_1__hI(this, 16711850);
    IF jr_exc # NIL THEN RETURN END;
    this.f_AQUA := BasicColorFactory__u_createInstance_1__hI(this, 65535);
    IF jr_exc # NIL THEN RETURN END;
    this.f_YELLOW := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 16776960, jr_str("yellow"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_PINK := BasicColorFactory__u_createInstance_1__hI(this, 16711935);
    IF jr_exc # NIL THEN RETURN END;
    this.f_BLACK := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 0, jr_str("black"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GREY := BasicColorFactory__u_createInstanceAN_3__hIIT(this, jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), 11184810, jr_str("grey"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LIGHT_GREY := BasicColorFactory__u_createInstance_1__hI(this, 12632256);
    IF jr_exc # NIL THEN RETURN END;
    this.f_DARK_GREY := BasicColorFactory__u_createInstance_1__hI(this, 4210752);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ORANGE := BasicColorFactory__u_createInstance_1__hI(this, 14710552);
    IF jr_exc # NIL THEN RETURN END;
    this.f_BROWN := BasicColorFactory__u_createInstance_1__hI(this, 9792256);
    IF jr_exc # NIL THEN RETURN END;
    this.f_WHITE := BasicColorFactory__u_createInstance_1__hI(this, 16777215);
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRANSPARENT_COLOR := BasicColorFactory__u_createInstanceAN_3__hIIT(this, 0, 0, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRANSPARENT_GREY := BasicColorFactory__u_createInstanceAN_3__hIIT(this, 1375731712, 15527148, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRANSPARENT_BLACK := BasicColorFactory__u_createInstanceAN_3__hIIT(this, 1375731712, 0, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TRANSPARENT_RED := BasicColorFactory__u_createInstanceAN_3__hIIT(this, 1375731712, 16711680, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLEAR_COLOR := this.f_BLACK;
    this.f_BORDER_COLOR := this.f_WHITE;
END BasicColorFactory__initFields;
PROCEDURE BasicColorFactory__init_0__p*(this: BasicColorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicColorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicColorFactory__init_0__p;
PROCEDURE BasicColorFactory__new_0__p*(): Object;
  VAR this: BasicColorFactory;
BEGIN
    BasicColorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicColorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicColorFactory__new_0__p;
PROCEDURE BasicColorFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicColorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicColorFactory__sget_instance();
    RETURN NIL;
END BasicColorFactory__s_getInstance_0__p;
PROCEDURE (VAR this: BasicColorFactoryDesc) m_createInstance_1__pI_rO*(l_value: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN BasicColor__new_3__hIIT(jgetf_ALPHA__cBasicColorUtil(BasicColorUtil__s_getInstance_0__h()), l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    RETURN NIL;
END m_createInstance_1__pI_rO;
PROCEDURE (VAR this: BasicColorFactoryDesc) m_createInstanceA_2__pII_rO*(l_alphaValue: INTEGER; l_value: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN BasicColor__new_3__hIIT(l_alphaValue, l_value, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    RETURN NIL;
END m_createInstanceA_2__pII_rO;
PROCEDURE (VAR this: BasicColorFactoryDesc) m_createInstanceAN_3__pIIT_rO*(l_alphaValue: INTEGER; l_value: INTEGER; l_name: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BasicColor__new_3__hIIT(l_alphaValue, l_value, l_name);
    RETURN NIL;
END m_createInstanceAN_3__pIIT_rO;
PROCEDURE (VAR this: BasicColorFactoryDesc) m_createInstanceARGB_5__pIIIIT_rO*(l_alphaValue: INTEGER; l_r: INTEGER; l_g: INTEGER; l_b: INTEGER; l_name: Object): Object, EXTENSIBLE;
  VAR
    l_ALPHA_MASK: INTEGER;
BEGIN
        l_ALPHA_MASK := (-16777216);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicColor__new_3__hIIT(l_alphaValue, ((((jr_bandI((jr_ishl(l_alphaValue, 24)), l_ALPHA_MASK)) + (jr_bandI((jr_ishl(l_r, 16)), 16711680))) + (jr_bandI((jr_ishl(l_g, 8)), 65280))) + (jr_bandI(l_b, 255))), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    RETURN NIL;
END m_createInstanceARGB_5__pIIIIT_rO;


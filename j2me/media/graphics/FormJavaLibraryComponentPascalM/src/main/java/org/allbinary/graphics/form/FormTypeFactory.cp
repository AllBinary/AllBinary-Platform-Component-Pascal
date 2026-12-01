(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass FormTypeFactory extends Object*)
TYPE
  FormTypeFactory* = POINTER TO FormTypeFactoryDesc;
  FormTypeFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_UNK*: Object;
    f_NULL_FORM_TYPE*: Object;
    f_TEMP_HORIZONTAL_FORM*: Object;
    f_HORIZONTAL_FORM*: Object;
    f_VERTICAL_CENTER_FORM*: Object;
  END;
VAR
  FormTypeFactory__sinit: BOOLEAN;
  FormTypeFactory__sv_instance*: Object;
PROCEDURE FormTypeFactory__sget_instance*(): Object; BEGIN FormTypeFactory__clinit(); RETURN FormTypeFactory__sv_instance END FormTypeFactory__sget_instance;
PROCEDURE FormTypeFactory__sset_instance*(v: Object): Object; BEGIN FormTypeFactory__clinit(); FormTypeFactory__sv_instance := v; RETURN v END FormTypeFactory__sset_instance;
PROCEDURE FormTypeFactory__clinit*();
BEGIN
    IF FormTypeFactory__sinit THEN RETURN END;
    FormTypeFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FormTypeFactory__sv_instance := FormTypeFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FormTypeFactory__clinit;
PROCEDURE FormTypeFactory__initFields*(this: FormTypeFactory);
BEGIN
    this.f_UNK := jr_str("Unknown FormType");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_FORM_TYPE := FormType__new_1__hT(jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEMP_HORIZONTAL_FORM := FormType__new_1__hT(jr_str("TempHorizontal"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_HORIZONTAL_FORM := FormType__new_1__hT(jr_str("Horizontal"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_VERTICAL_CENTER_FORM := FormType__new_1__hT(jr_str("Vertical"));
    IF jr_exc # NIL THEN RETURN END;
END FormTypeFactory__initFields;
PROCEDURE FormTypeFactory__init_0__p*(this: FormTypeFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FormTypeFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FormTypeFactory__init_0__p;
PROCEDURE FormTypeFactory__new_0__p*(): Object;
  VAR this: FormTypeFactory;
BEGIN
    FormTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FormTypeFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FormTypeFactory__new_0__p;
PROCEDURE FormTypeFactory__s_getInstance_0__p*(): Object;
BEGIN
    FormTypeFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FormTypeFactory__sget_instance();
    RETURN NIL;
END FormTypeFactory__s_getInstance_0__p;
PROCEDURE (VAR this: FormTypeFactoryDesc) m_getFormType_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_displayInfo: Object;
    l_formType: Object;
BEGIN
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        IF jm_isPortrait_0__h__cDisplayInfoSingleton(l_displayInfo) THEN
            l_formType := this.f_VERTICAL_CENTER_FORM;
        ELSE
            l_formType := this.f_HORIZONTAL_FORM;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_formType;
    RETURN NIL;
END m_getFormType_0__p_rO;


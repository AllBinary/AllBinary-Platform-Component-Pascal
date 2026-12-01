(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ABStringComponent extends Object*)
TYPE
  ABStringComponent* = POINTER TO ABStringComponentDesc;
  ABStringComponentDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ABStringComponent__sinit: BOOLEAN;
  ABStringComponent__sv_NULL_STRING_COMPONENT*: Object;
PROCEDURE ABStringComponent__sget_NULL_STRING_COMPONENT*(): Object; BEGIN ABStringComponent__clinit(); RETURN ABStringComponent__sv_NULL_STRING_COMPONENT END ABStringComponent__sget_NULL_STRING_COMPONENT;
PROCEDURE ABStringComponent__sset_NULL_STRING_COMPONENT*(v: Object): Object; BEGIN ABStringComponent__clinit(); ABStringComponent__sv_NULL_STRING_COMPONENT := v; RETURN v END ABStringComponent__sset_NULL_STRING_COMPONENT;
PROCEDURE ABStringComponent__clinit*();
BEGIN
    IF ABStringComponent__sinit THEN RETURN END;
    ABStringComponent__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ABStringComponent__sv_NULL_STRING_COMPONENT := ABStringComponent__new_2__hOO(jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END ABStringComponent__clinit;
PROCEDURE ABStringComponent__initFields*(this: ABStringComponent);
BEGIN
END ABStringComponent__initFields;
PROCEDURE (VAR this: ABStringComponentDesc) m_getBackgroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getBackgroundBasicColor_0__p_rO;
PROCEDURE ABStringComponent__init_2__pOO*(this: ABStringComponent; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABStringComponent__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABStringComponent__init_2__pOO;
PROCEDURE ABStringComponent__new_2__pOO*(l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ABStringComponent;
BEGIN
    ABStringComponent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABStringComponent__init_2__pOO(this, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABStringComponent__new_2__pOO;
PROCEDURE (VAR this: ABStringComponentDesc) m_getForegroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getForegroundBasicColor_0__p_rO;
PROCEDURE (VAR this: ABStringComponentDesc) m_setForegroundBasicColor_1__pO_rV*(l_foregroundBasicColor: Object), EXTENSIBLE;
BEGIN
END m_setForegroundBasicColor_1__pO_rV;


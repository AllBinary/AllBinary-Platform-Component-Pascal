(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item*)

(*jclass ABCustomItem extends Object*)
TYPE
  ABCustomItem* = POINTER TO ABCustomItemDesc;
  ABCustomItemDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ABCustomItem__sinit: BOOLEAN;
  ABCustomItem__sv_NULL_CUSTOM_ITEM*: Object;
PROCEDURE ABCustomItem__sget_NULL_CUSTOM_ITEM*(): Object; BEGIN ABCustomItem__clinit(); RETURN ABCustomItem__sv_NULL_CUSTOM_ITEM END ABCustomItem__sget_NULL_CUSTOM_ITEM;
PROCEDURE ABCustomItem__sset_NULL_CUSTOM_ITEM*(v: Object): Object; BEGIN ABCustomItem__clinit(); ABCustomItem__sv_NULL_CUSTOM_ITEM := v; RETURN v END ABCustomItem__sset_NULL_CUSTOM_ITEM;
PROCEDURE ABCustomItem__clinit*();
BEGIN
    IF ABCustomItem__sinit THEN RETURN END;
    ABCustomItem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ABCustomItem__sv_NULL_CUSTOM_ITEM := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ABCustomItem__clinit;
PROCEDURE ABCustomItem__initFields*(this: ABCustomItem);
BEGIN
END ABCustomItem__initFields;
PROCEDURE ABCustomItem__s_getNullInstance_0__p*(): Object;
BEGIN
    ABCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (ABCustomItem__sget_NULL_CUSTOM_ITEM() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(ABCustomItem__sget_NULL_CUSTOM_ITEM(), ABCustomItem__new_3__hTOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ABCustomItem(ABCustomItem__sget_NULL_CUSTOM_ITEM());
    RETURN NIL;
END ABCustomItem__s_getNullInstance_0__p;
PROCEDURE ABCustomItem__init_3__pTOO*(this: ABCustomItem; l_label: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABCustomItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABCustomItem__init_3__pTOO;
PROCEDURE ABCustomItem__new_3__pTOO*(l_label: Object; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ABCustomItem;
BEGIN
    ABCustomItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABCustomItem__init_3__pTOO(this, l_label, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABCustomItem__new_3__pTOO;
PROCEDURE (VAR this: ABCustomItemDesc) m_setOwner_1__pO_rV*(l_owner: Object), EXTENSIBLE;
BEGIN
END m_setOwner_1__pO_rV;
PROCEDURE (VAR this: ABCustomItemDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: ABCustomItemDesc) m_paintUnselected_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintUnselected_3__pOII_rV;
PROCEDURE (VAR this: ABCustomItemDesc) m_isFocusable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isFocusable_0__p_rZ;
PROCEDURE (VAR this: ABCustomItemDesc) m_getLabel_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getLabel_0__p_rT;
PROCEDURE (VAR this: ABCustomItemDesc) m_setLabel_1__pT_rV*(l_label: Object), EXTENSIBLE;
BEGIN
END m_setLabel_1__pT_rV;
PROCEDURE (VAR this: ABCustomItemDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: ABCustomItemDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: ABCustomItemDesc) m_getValue_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN 0.0E0;
    RETURN 0.0E0;
END m_getValue_0__p_rF;
PROCEDURE (VAR this: ABCustomItemDesc) m_setValue_1__pF_rV*(l_value: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setValue_1__pF_rV;
PROCEDURE (VAR this: ABCustomItemDesc) m_getMinimumWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getMinimumWidth_0__p_rI;
PROCEDURE (VAR this: ABCustomItemDesc) m_getMinimumHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getMinimumHeight_0__p_rI;
PROCEDURE (VAR this: ABCustomItemDesc) m_preMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_preMeasurement_1__pO_rV;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.identification*)

(*jclass CompositeGroup extends Object*)
TYPE
  CompositeGroup* = POINTER TO CompositeGroupDesc;
  CompositeGroupDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_groupInterface*: Object;
    f_list*: Object;
  END;
VAR
  CompositeGroup__sinit: BOOLEAN;
PROCEDURE CompositeGroup__clinit*();
BEGIN
    IF CompositeGroup__sinit THEN RETURN END;
    CompositeGroup__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompositeGroup__clinit;
PROCEDURE CompositeGroup__initFields*(this: CompositeGroup);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompositeGroup__initFields;
PROCEDURE CompositeGroup__init_1__pO*(this: CompositeGroup; l_groupInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CompositeGroup__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_groupInterface := l_groupInterface;
END CompositeGroup__init_1__pO;
PROCEDURE CompositeGroup__new_1__pO*(l_groupInterface: Object): Object;
  VAR this: CompositeGroup;
BEGIN
    CompositeGroup__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompositeGroup__init_1__pO(this, l_groupInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompositeGroup__new_1__pO;
PROCEDURE (VAR this: CompositeGroupDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: CompositeGroupDesc) m_add_1__pO_rV*(l_groupInterface: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_groupCommonFactory: Object;
    l_stringBuffer: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_groupCommonFactory := GroupCommonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ADDING_LABEL__cGroupCommonFactory(l_groupCommonFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGroup(l_groupInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TO_LABEL__cGroupCommonFactory(l_groupCommonFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), this.f_groupInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_ADD__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_list, l_groupInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: CompositeGroupDesc) m_isInGroup_1__pO_rZ*(l_groupInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(this.f_list, l_groupInterface) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isInGroup_1__pO_rZ;
PROCEDURE (VAR this: CompositeGroupDesc) m_getGroup_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_groupInterface;
    RETURN NIL;
END m_getGroup_0__p_rO;


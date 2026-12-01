(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.identification*)

(*jclass Group extends Object implements GroupInterface*)
TYPE
  Group* = POINTER TO GroupDesc;
  GroupDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_teamId*: INTEGER;
    f_string*: Object;
  END;
VAR
  Group__sinit: BOOLEAN;
PROCEDURE Group__clinit*();
BEGIN
    IF Group__sinit THEN RETURN END;
    Group__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Group__clinit;
PROCEDURE Group__initFields*(this: Group);
BEGIN
    this.f_name := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_string := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Group__initFields;
PROCEDURE Group__init_2__pTI*(this: Group; l_teamName: Object; l_teamId: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Group__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_teamId := l_teamId;
        Group__u_setName_1__hT(this, l_teamName);
        IF jr_exc # NIL THEN RETURN END;
END Group__init_2__pTI;
PROCEDURE Group__new_2__pTI*(l_teamName: Object; l_teamId: INTEGER): Object;
  VAR this: Group;
BEGIN
    Group__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Group__init_2__pTI(this, l_teamName, l_teamId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Group__new_2__pTI;
PROCEDURE (VAR this: GroupDesc) m_getGroupName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getGroupName_0__p_rT;
PROCEDURE (VAR this: GroupDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
  VAR
    l_groupCommonFactory: Object;
    l_stringBuffer: Object;
BEGIN
        this.f_name := l_name;
        l_groupCommonFactory := GroupCommonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_GROUP_NAME_LABEL__cGroupCommonFactory(l_groupCommonFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_name);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ID_LABEL__cGroupCommonFactory(l_groupCommonFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendshort_1__hI__cStringMaker(l_stringBuffer, this.f_teamId);
        IF jr_exc # NIL THEN RETURN END;
        this.f_string := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: GroupDesc) m_getGroupId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_teamId;
    RETURN 0;
END m_getGroupId_0__p_rI;
PROCEDURE (VAR this: GroupDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_string;
    RETURN NIL;
END m_toString_0__p_rT;


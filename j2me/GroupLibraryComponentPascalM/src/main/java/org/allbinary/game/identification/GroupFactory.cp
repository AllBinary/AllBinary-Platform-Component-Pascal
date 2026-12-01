(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.identification*)

(*jclass GroupFactory extends Object*)
TYPE
  GroupFactory* = POINTER TO GroupFactoryDesc;
  GroupFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_NULL_GROUP_ARRAY*: JObjArray;
    f_list*: Object;
    f_index*: INTEGER;
  END;
VAR
  GroupFactory__sinit: BOOLEAN;
  GroupFactory__sv_instance*: Object;
PROCEDURE GroupFactory__sget_instance*(): Object; BEGIN GroupFactory__clinit(); RETURN GroupFactory__sv_instance END GroupFactory__sget_instance;
PROCEDURE GroupFactory__sset_instance*(v: Object): Object; BEGIN GroupFactory__clinit(); GroupFactory__sv_instance := v; RETURN v END GroupFactory__sset_instance;
PROCEDURE GroupFactory__clinit*();
BEGIN
    IF GroupFactory__sinit THEN RETURN END;
    GroupFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GroupFactory__sv_instance := GroupFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GroupFactory__clinit;
PROCEDURE GroupFactory__initFields*(this: GroupFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NULL_GROUP_ARRAY := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_index := 0;
END GroupFactory__initFields;
PROCEDURE GroupFactory__init_0__p*(this: GroupFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GroupFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GroupFactory__init_0__p;
PROCEDURE GroupFactory__new_0__p*(): Object;
  VAR this: GroupFactory;
BEGIN
    GroupFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GroupFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GroupFactory__new_0__p;
PROCEDURE GroupFactory__s_getInstance_0__p*(): Object;
BEGIN
    GroupFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GroupFactory__sget_instance();
    RETURN NIL;
END GroupFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GroupFactoryDesc) m_getNextGroup_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_group: Object;
BEGIN
        l_group := jcast_Group(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), this.f_index));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_index := this.f_index + 1;
        RETURN l_group;
    RETURN NIL;
END m_getNextGroup_0__p_rO;
PROCEDURE (VAR this: GroupFactoryDesc) m_getNextGroupByName_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
  VAR
    l_group: Object;
BEGIN
        l_group := GroupFactory__u_getNextGroup_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setName_1__hT__cGroup(l_group, l_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_group;
    RETURN NIL;
END m_getNextGroupByName_1__pT_rO;
PROCEDURE (VAR this: GroupFactoryDesc) m_init_2__pIAT_rV*(l_groups: INTEGER; l_nameArray: JObjArray), EXTENSIBLE;
  VAR
    l_stringMaker: Object;
    l_stringUtil: Object;
    l_TEAM: Object;
    l_size: INTEGER;
    l_name: Object;
BEGIN
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_TEAM := jr_str("Team ");
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        this.f_index := 0;
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        
        WHILE (l_size < l_groups) DO
            IF jr_exc # NIL THEN RETURN END;
            l_name := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_size < jr_alen(l_nameArray)) THEN
                l_name := l_nameArray.a[l_size];
            ELSE
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN END;
                l_name := jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_TEAM), l_size));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, Group__new_2__hTI(l_name, jr_i16(((l_size + 3)))));
            IF jr_exc # NIL THEN RETURN END;
            l_size := l_size + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pIAT_rV;


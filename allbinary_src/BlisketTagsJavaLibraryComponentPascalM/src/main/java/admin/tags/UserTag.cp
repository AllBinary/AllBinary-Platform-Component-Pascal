(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass UserTag extends TableTag*)
TYPE
  UserTag* = POINTER TO UserTagDesc;
  UserTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_role*: Object;
    f_enable*: Object;
  END;
VAR
  UserTag__sinit: BOOLEAN;
PROCEDURE UserTag__clinit*();
BEGIN
    IF UserTag__sinit THEN RETURN END;
    UserTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserTag__clinit;
PROCEDURE UserTag__initFields*(this: UserTag);
BEGIN
END UserTag__initFields;
PROCEDURE UserTag__init_0__p*(this: UserTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        UserTag__u_setTagHelperFactory_1__hO(this, UserHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        UserTag__u_setTagRequestHelperFactory_1__hO(this, UserHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END UserTag__init_0__p;
PROCEDURE UserTag__new_0__p*(): Object;
  VAR this: UserTag;
BEGIN
    UserTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserTag__new_0__p;
PROCEDURE (VAR this: UserTagDesc) m_setRole_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_role := l_value;
        jm_put_2__hTT__cHashMap(UserTag__u_getPropertiesHashMap_0__h(this.jself), UserRoleData__sget_NAME(), this.f_role);
        IF jr_exc # NIL THEN RETURN END;
END m_setRole_1__pT_rV;
PROCEDURE (VAR this: UserTagDesc) m_setEnable_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_enable := l_value;
        jm_put_2__hTT__cHashMap(UserTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()), this.f_enable);
        IF jr_exc # NIL THEN RETURN END;
END m_setEnable_1__pT_rV;
PROCEDURE (VAR this: UserTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67976: Object;
    jexc_N67976: Object;
    jtbrk_N67976: BOOLEAN;
    jtcont_N67976: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67976();
  BEGIN
            IF UserTag__u_isEnabled_0__h(this.jself) THEN
                jretv := UserTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := UserTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N67976;
BEGIN
        jtbrk_N67976 := FALSE; jtcont_N67976 := FALSE; jres_N67976 := NIL;
        jtry_N67976(); jres_N67976 := jr_takeExc();
        IF jres_N67976 # NIL THEN
            jexc_N67976 := jr_excObj(jres_N67976);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67976) THEN
                l_e := jexc_N67976;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN UserTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67976);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;


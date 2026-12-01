(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass InGameFeatureChoiceGroups extends Object*)
TYPE
  InGameFeatureChoiceGroups* = POINTER TO InGameFeatureChoiceGroupsDesc;
  InGameFeatureChoiceGroupsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_hashtable*: Object;
  END;
VAR
  InGameFeatureChoiceGroups__sinit: BOOLEAN;
  InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsExclusive*: Object;
  InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsMultiple*: Object;
PROCEDURE InGameFeatureChoiceGroups__sget_gameFeatureChoiceGroupsExclusive*(): Object; BEGIN InGameFeatureChoiceGroups__clinit(); RETURN InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsExclusive END InGameFeatureChoiceGroups__sget_gameFeatureChoiceGroupsExclusive;
PROCEDURE InGameFeatureChoiceGroups__sset_gameFeatureChoiceGroupsExclusive*(v: Object): Object; BEGIN InGameFeatureChoiceGroups__clinit(); InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsExclusive := v; RETURN v END InGameFeatureChoiceGroups__sset_gameFeatureChoiceGroupsExclusive;
PROCEDURE InGameFeatureChoiceGroups__sget_gameFeatureChoiceGroupsMultiple*(): Object; BEGIN InGameFeatureChoiceGroups__clinit(); RETURN InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsMultiple END InGameFeatureChoiceGroups__sget_gameFeatureChoiceGroupsMultiple;
PROCEDURE InGameFeatureChoiceGroups__sset_gameFeatureChoiceGroupsMultiple*(v: Object): Object; BEGIN InGameFeatureChoiceGroups__clinit(); InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsMultiple := v; RETURN v END InGameFeatureChoiceGroups__sset_gameFeatureChoiceGroupsMultiple;
PROCEDURE InGameFeatureChoiceGroups__clinit*();
BEGIN
    IF InGameFeatureChoiceGroups__sinit THEN RETURN END;
    InGameFeatureChoiceGroups__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsExclusive := InGameFeatureChoiceGroups__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    InGameFeatureChoiceGroups__sv_gameFeatureChoiceGroupsMultiple := InGameFeatureChoiceGroups__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InGameFeatureChoiceGroups__clinit;
PROCEDURE InGameFeatureChoiceGroups__initFields*(this: InGameFeatureChoiceGroups);
BEGIN
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END InGameFeatureChoiceGroups__initFields;
PROCEDURE InGameFeatureChoiceGroups__init_0__p*(this: InGameFeatureChoiceGroups);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InGameFeatureChoiceGroups__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InGameFeatureChoiceGroups__init_0__p;
PROCEDURE InGameFeatureChoiceGroups__new_0__p*(): Object;
  VAR this: InGameFeatureChoiceGroups;
BEGIN
    InGameFeatureChoiceGroups__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InGameFeatureChoiceGroups__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InGameFeatureChoiceGroups__new_0__p;
PROCEDURE InGameFeatureChoiceGroups__s_getExclusiveInstance_0__p*(): Object;
BEGIN
    InGameFeatureChoiceGroups__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InGameFeatureChoiceGroups__sget_gameFeatureChoiceGroupsExclusive();
    RETURN NIL;
END InGameFeatureChoiceGroups__s_getExclusiveInstance_0__p;
PROCEDURE InGameFeatureChoiceGroups__s_getMultipleInstance_0__p*(): Object;
BEGIN
    InGameFeatureChoiceGroups__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InGameFeatureChoiceGroups__sget_gameFeatureChoiceGroupsMultiple();
    RETURN NIL;
END InGameFeatureChoiceGroups__s_getMultipleInstance_0__p;
PROCEDURE (VAR this: InGameFeatureChoiceGroupsDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashtable;
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: InGameFeatureChoiceGroupsDesc) m_add_2__pTO_rV*(l_name: Object; l_list: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hTO__cABHashtable(this.f_hashtable, l_name, l_list);
        IF jr_exc # NIL THEN RETURN END;
END m_add_2__pTO_rV;


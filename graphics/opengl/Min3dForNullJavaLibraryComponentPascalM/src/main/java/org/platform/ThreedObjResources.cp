(* Generated Code Do Not Modify *)
(*jpackage org.platform*)

(*jclass ThreedObjResources extends Object*)
TYPE
  ThreedObjResources* = POINTER TO ThreedObjResourcesDesc;
  ThreedObjResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_hashtable*: Object;
  END;
VAR
  ThreedObjResources__sinit: BOOLEAN;
  ThreedObjResources__sv_instance*: Object;
PROCEDURE ThreedObjResources__sget_instance*(): Object; BEGIN ThreedObjResources__clinit(); RETURN ThreedObjResources__sv_instance END ThreedObjResources__sget_instance;
PROCEDURE ThreedObjResources__sset_instance*(v: Object): Object; BEGIN ThreedObjResources__clinit(); ThreedObjResources__sv_instance := v; RETURN v END ThreedObjResources__sset_instance;
PROCEDURE ThreedObjResources__clinit*();
BEGIN
    IF ThreedObjResources__sinit THEN RETURN END;
    ThreedObjResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThreedObjResources__sv_instance := ThreedObjResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThreedObjResources__clinit;
PROCEDURE ThreedObjResources__initFields*(this: ThreedObjResources);
BEGIN
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END ThreedObjResources__initFields;
PROCEDURE ThreedObjResources__init_0__p*(this: ThreedObjResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThreedObjResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThreedObjResources__init_0__p;
PROCEDURE ThreedObjResources__new_0__p*(): Object;
  VAR this: ThreedObjResources;
BEGIN
    ThreedObjResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThreedObjResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThreedObjResources__new_0__p;
PROCEDURE ThreedObjResources__s_getInstance_0__p*(): Object;
BEGIN
    ThreedObjResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThreedObjResources__sget_instance();
    RETURN NIL;
END ThreedObjResources__s_getInstance_0__p;
PROCEDURE (VAR this: ThreedObjResourcesDesc) m_get_1__pT_rT*(l_resourceName: Object): Object, EXTENSIBLE;
  VAR
    l_resourceName2: Object;
BEGIN
        l_resourceName2 := jcast_String(jm_get_1__hT__cABHashtable(this.f_hashtable, l_resourceName));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_resourceName2 # NIL) THEN
            RETURN l_resourceName2;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_resourceName;
    RETURN NIL;
END m_get_1__pT_rT;


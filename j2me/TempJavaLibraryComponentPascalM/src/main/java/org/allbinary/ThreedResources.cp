(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass ThreedResources extends Object*)
TYPE
  ThreedResources* = POINTER TO ThreedResourcesDesc;
  ThreedResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ThreedResources__sinit: BOOLEAN;
  ThreedResources__sv_threedResources*: Object;
PROCEDURE ThreedResources__sget_threedResources*(): Object; BEGIN ThreedResources__clinit(); RETURN ThreedResources__sv_threedResources END ThreedResources__sget_threedResources;
PROCEDURE ThreedResources__sset_threedResources*(v: Object): Object; BEGIN ThreedResources__clinit(); ThreedResources__sv_threedResources := v; RETURN v END ThreedResources__sset_threedResources;
PROCEDURE ThreedResources__clinit*();
BEGIN
    IF ThreedResources__sinit THEN RETURN END;
    ThreedResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ThreedResources__sv_threedResources := ThreedResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ThreedResources__clinit;
PROCEDURE ThreedResources__initFields*(this: ThreedResources);
BEGIN
END ThreedResources__initFields;
PROCEDURE ThreedResources__init_0__p*(this: ThreedResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThreedResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThreedResources__init_0__p;
PROCEDURE ThreedResources__new_0__p*(): Object;
  VAR this: ThreedResources;
BEGIN
    ThreedResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThreedResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThreedResources__new_0__p;
PROCEDURE ThreedResources__s_getThreedResources_0__p*(): Object;
BEGIN
    ThreedResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ThreedResources__sget_threedResources();
    RETURN NIL;
END ThreedResources__s_getThreedResources_0__p;
PROCEDURE (VAR this: ThreedResourcesDesc) m_add_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_add_0__p_rV;


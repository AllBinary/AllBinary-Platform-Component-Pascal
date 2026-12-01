(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass Feature extends Object*)
TYPE
  Feature* = POINTER TO FeatureDesc;
  FeatureDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  Feature__sinit: BOOLEAN;
  Feature__sv_hashtable*: Object;
PROCEDURE Feature__sget_hashtable*(): Object; BEGIN Feature__clinit(); RETURN Feature__sv_hashtable END Feature__sget_hashtable;
PROCEDURE Feature__sset_hashtable*(v: Object): Object; BEGIN Feature__clinit(); Feature__sv_hashtable := v; RETURN v END Feature__sset_hashtable;
PROCEDURE Feature__clinit*();
BEGIN
    IF Feature__sinit THEN RETURN END;
    Feature__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Feature__sv_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Feature__clinit;
PROCEDURE Feature__initFields*(this: Feature);
BEGIN
END Feature__initFields;
PROCEDURE Feature__init_1__pT*(this: Feature; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Feature__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        Feature__s_add_2__hTO(l_name, this);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cChangedGameFeatureListener(ChangedGameFeatureListener__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END Feature__init_1__pT;
PROCEDURE Feature__new_1__pT*(l_name: Object): Object;
  VAR this: Feature;
BEGIN
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Feature__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Feature__new_1__pT;
PROCEDURE Feature__s_getInstance_1__pT*(l_name: Object): Object;
BEGIN
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_Feature(jm_get_1__hT__cABHashtable(Feature__sget_hashtable(), l_name));
    RETURN NIL;
END Feature__s_getInstance_1__pT;
PROCEDURE Feature__s_add_2__pTO*(l_name: Object; l_gameFeature: Object);
BEGIN
    Feature__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cABHashtable(Feature__sget_hashtable(), l_name, l_gameFeature);
        IF jr_exc # NIL THEN RETURN END;
END Feature__s_add_2__pTO;
PROCEDURE (VAR this: FeatureDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN Feature__u_getName_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: FeatureDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;


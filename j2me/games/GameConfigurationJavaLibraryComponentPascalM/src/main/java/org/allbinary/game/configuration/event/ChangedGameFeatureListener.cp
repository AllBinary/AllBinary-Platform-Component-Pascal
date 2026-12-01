(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.event*)

(*jclass ChangedGameFeatureListener extends BaseChangedGameFeatureListener*)
TYPE
  ChangedGameFeatureListener* = POINTER TO ChangedGameFeatureListenerDesc;
  ChangedGameFeatureListenerDesc* = EXTENSIBLE RECORD (BaseChangedGameFeatureListenerDesc)
  END;
VAR
  ChangedGameFeatureListener__sinit: BOOLEAN;
  ChangedGameFeatureListener__sv_gameFeatureListener*: Object;
PROCEDURE ChangedGameFeatureListener__sget_gameFeatureListener*(): Object; BEGIN ChangedGameFeatureListener__clinit(); RETURN ChangedGameFeatureListener__sv_gameFeatureListener END ChangedGameFeatureListener__sget_gameFeatureListener;
PROCEDURE ChangedGameFeatureListener__sset_gameFeatureListener*(v: Object): Object; BEGIN ChangedGameFeatureListener__clinit(); ChangedGameFeatureListener__sv_gameFeatureListener := v; RETURN v END ChangedGameFeatureListener__sset_gameFeatureListener;
PROCEDURE ChangedGameFeatureListener__clinit*();
BEGIN
    IF ChangedGameFeatureListener__sinit THEN RETURN END;
    ChangedGameFeatureListener__sinit := TRUE;
    BaseChangedGameFeatureListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ChangedGameFeatureListener__sv_gameFeatureListener := ChangedGameFeatureListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ChangedGameFeatureListener__clinit;
PROCEDURE ChangedGameFeatureListener__initFields*(this: ChangedGameFeatureListener);
BEGIN
END ChangedGameFeatureListener__initFields;
PROCEDURE ChangedGameFeatureListener__init_0__p*(this: ChangedGameFeatureListener);
BEGIN
    BaseChangedGameFeatureListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ChangedGameFeatureListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ChangedGameFeatureListener__init_0__p;
PROCEDURE ChangedGameFeatureListener__new_0__p*(): Object;
  VAR this: ChangedGameFeatureListener;
BEGIN
    ChangedGameFeatureListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ChangedGameFeatureListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ChangedGameFeatureListener__new_0__p;
PROCEDURE ChangedGameFeatureListener__s_getInstance_0__p*(): Object;
BEGIN
    ChangedGameFeatureListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ChangedGameFeatureListener__sget_gameFeatureListener();
    RETURN NIL;
END ChangedGameFeatureListener__s_getInstance_0__p;
PROCEDURE (VAR this: ChangedGameFeatureListenerDesc) m_isChangedGameConfiguration_1__pO_rZ*(l_gameConfiguration: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_list, l_gameConfiguration);
    RETURN FALSE;
END m_isChangedGameConfiguration_1__pO_rZ;


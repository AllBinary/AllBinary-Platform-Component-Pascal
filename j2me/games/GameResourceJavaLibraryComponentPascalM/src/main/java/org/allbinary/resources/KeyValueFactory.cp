(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.resources*)

(*jclass KeyValueFactory extends Object*)
TYPE
  KeyValueFactory* = POINTER TO KeyValueFactoryDesc;
  KeyValueFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MAP*: Object;
  END;
VAR
  KeyValueFactory__sinit: BOOLEAN;
  KeyValueFactory__sv_instance*: Object;
PROCEDURE KeyValueFactory__sget_instance*(): Object; BEGIN KeyValueFactory__clinit(); RETURN KeyValueFactory__sv_instance END KeyValueFactory__sget_instance;
PROCEDURE KeyValueFactory__sset_instance*(v: Object): Object; BEGIN KeyValueFactory__clinit(); KeyValueFactory__sv_instance := v; RETURN v END KeyValueFactory__sset_instance;
PROCEDURE KeyValueFactory__clinit*();
BEGIN
    IF KeyValueFactory__sinit THEN RETURN END;
    KeyValueFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    KeyValueFactory__sv_instance := KeyValueFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END KeyValueFactory__clinit;
PROCEDURE KeyValueFactory__initFields*(this: KeyValueFactory);
BEGIN
    this.f_MAP := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END KeyValueFactory__initFields;
PROCEDURE KeyValueFactory__init_0__p*(this: KeyValueFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyValueFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeyValueFactory__init_0__p;
PROCEDURE KeyValueFactory__new_0__p*(): Object;
  VAR this: KeyValueFactory;
BEGIN
    KeyValueFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyValueFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyValueFactory__new_0__p;
PROCEDURE KeyValueFactory__s_getInstance_0__p*(): Object;
BEGIN
    KeyValueFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN KeyValueFactory__sget_instance();
    RETURN NIL;
END KeyValueFactory__s_getInstance_0__p;
PROCEDURE (VAR this: KeyValueFactoryDesc) m_get_1__pT_rT*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        IF (~jm_containsKey_1__hO__cABHashtable(this.f_MAP, l_key)) THEN
            RETURN l_key;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_String(jm_get_1__hO__cABHashtable(this.f_MAP, l_key));
    RETURN NIL;
END m_get_1__pT_rT;


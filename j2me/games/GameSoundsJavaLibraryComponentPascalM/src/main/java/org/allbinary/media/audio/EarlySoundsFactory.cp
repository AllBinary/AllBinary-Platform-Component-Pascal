(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass EarlySoundsFactory extends BaseSoundsFactory*)
TYPE
  EarlySoundsFactory* = POINTER TO EarlySoundsFactoryDesc;
  EarlySoundsFactoryDesc* = EXTENSIBLE RECORD (BaseSoundsFactoryDesc)
  END;
VAR
  EarlySoundsFactory__sinit: BOOLEAN;
  EarlySoundsFactory__sv_instance*: Object;
PROCEDURE EarlySoundsFactory__sget_instance*(): Object; BEGIN EarlySoundsFactory__clinit(); RETURN EarlySoundsFactory__sv_instance END EarlySoundsFactory__sget_instance;
PROCEDURE EarlySoundsFactory__sset_instance*(v: Object): Object; BEGIN EarlySoundsFactory__clinit(); EarlySoundsFactory__sv_instance := v; RETURN v END EarlySoundsFactory__sset_instance;
PROCEDURE EarlySoundsFactory__clinit*();
BEGIN
    IF EarlySoundsFactory__sinit THEN RETURN END;
    EarlySoundsFactory__sinit := TRUE;
    BaseSoundsFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EarlySoundsFactory__sv_instance := EarlySoundsFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EarlySoundsFactory__clinit;
PROCEDURE EarlySoundsFactory__initFields*(this: EarlySoundsFactory);
BEGIN
END EarlySoundsFactory__initFields;
PROCEDURE EarlySoundsFactory__init_0__p*(this: EarlySoundsFactory);
BEGIN
    BaseSoundsFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EarlySoundsFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EarlySoundsFactory__init_0__p;
PROCEDURE EarlySoundsFactory__new_0__p*(): Object;
  VAR this: EarlySoundsFactory;
BEGIN
    EarlySoundsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EarlySoundsFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EarlySoundsFactory__new_0__p;
PROCEDURE (VAR this: EarlySoundsFactoryDesc) m_getSoundInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
  VAR
    l_soundInterfaceArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_soundInterfaceArray := jr_newObjArray(2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_soundInterfaceArray.a[jr_postincI(l_index)] := SelectSound__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_soundInterfaceArray.a[jr_postincI(l_index)] := ErrorSound__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_soundInterfaceArray;
    RETURN NIL;
END m_getSoundInterfaceArray_0__p_rAO;
PROCEDURE EarlySoundsFactory__s_getInstance_0__p*(): Object;
BEGIN
    EarlySoundsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN EarlySoundsFactory__sget_instance();
    RETURN NIL;
END EarlySoundsFactory__s_getInstance_0__p;


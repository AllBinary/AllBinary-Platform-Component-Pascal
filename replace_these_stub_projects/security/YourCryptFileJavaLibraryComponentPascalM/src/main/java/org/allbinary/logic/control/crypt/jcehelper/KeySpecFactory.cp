(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.crypt.jcehelper*)

(*jclass KeySpecFactory extends Object*)
TYPE
  KeySpecFactory* = POINTER TO KeySpecFactoryDesc;
  KeySpecFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  KeySpecFactory__sinit: BOOLEAN;
  KeySpecFactory__sv_DES*: Object;
  KeySpecFactory__sv_DESEDE*: Object;
PROCEDURE KeySpecFactory__sget_DES*(): Object; BEGIN KeySpecFactory__clinit(); RETURN KeySpecFactory__sv_DES END KeySpecFactory__sget_DES;
PROCEDURE KeySpecFactory__sset_DES*(v: Object): Object; BEGIN KeySpecFactory__clinit(); KeySpecFactory__sv_DES := v; RETURN v END KeySpecFactory__sset_DES;
PROCEDURE KeySpecFactory__sget_DESEDE*(): Object; BEGIN KeySpecFactory__clinit(); RETURN KeySpecFactory__sv_DESEDE END KeySpecFactory__sget_DESEDE;
PROCEDURE KeySpecFactory__sset_DESEDE*(v: Object): Object; BEGIN KeySpecFactory__clinit(); KeySpecFactory__sv_DESEDE := v; RETURN v END KeySpecFactory__sset_DESEDE;
PROCEDURE KeySpecFactory__clinit*();
BEGIN
    IF KeySpecFactory__sinit THEN RETURN END;
    KeySpecFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    KeySpecFactory__sv_DES := jr_str("DES");
    IF jr_exc # NIL THEN RETURN END;
    KeySpecFactory__sv_DESEDE := jr_str("DESede");
    IF jr_exc # NIL THEN RETURN END;
END KeySpecFactory__clinit;
PROCEDURE KeySpecFactory__initFields*(this: KeySpecFactory);
BEGIN
END KeySpecFactory__initFields;
PROCEDURE KeySpecFactory__init_0__p*(this: KeySpecFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeySpecFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeySpecFactory__init_0__p;
PROCEDURE KeySpecFactory__new_0__p*(): Object;
  VAR this: KeySpecFactory;
BEGIN
    KeySpecFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeySpecFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeySpecFactory__new_0__p;
PROCEDURE KeySpecFactory__s_getInstance_2__pTAB*(l_algorithm: Object; l_keyData: JIntArray): Object;
BEGIN
    KeySpecFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END KeySpecFactory__s_getInstance_2__pTAB;


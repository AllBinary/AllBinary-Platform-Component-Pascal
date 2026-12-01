(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass KeyNameDefaultComboBoxModelFactory extends Object*)
TYPE
  KeyNameDefaultComboBoxModelFactory* = POINTER TO KeyNameDefaultComboBoxModelFactoryDesc;
  KeyNameDefaultComboBoxModelFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  KeyNameDefaultComboBoxModelFactory__sinit: BOOLEAN;
PROCEDURE KeyNameDefaultComboBoxModelFactory__clinit*();
BEGIN
    IF KeyNameDefaultComboBoxModelFactory__sinit THEN RETURN END;
    KeyNameDefaultComboBoxModelFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyNameDefaultComboBoxModelFactory__clinit;
PROCEDURE KeyNameDefaultComboBoxModelFactory__initFields*(this: KeyNameDefaultComboBoxModelFactory);
BEGIN
END KeyNameDefaultComboBoxModelFactory__initFields;
PROCEDURE KeyNameDefaultComboBoxModelFactory__init_0__p*(this: KeyNameDefaultComboBoxModelFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyNameDefaultComboBoxModelFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeyNameDefaultComboBoxModelFactory__init_0__p;
PROCEDURE KeyNameDefaultComboBoxModelFactory__new_0__p*(): Object;
  VAR this: KeyNameDefaultComboBoxModelFactory;
BEGIN
    KeyNameDefaultComboBoxModelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyNameDefaultComboBoxModelFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyNameDefaultComboBoxModelFactory__new_0__p;
PROCEDURE KeyNameDefaultComboBoxModelFactory__s_getInstance_0__p*(): Object;
  VAR
    l_defaultComboBoxModel: Object;
    l_keyArray: JObjArray;
    l_keyAsString: Object;
    l_index: INTEGER;
BEGIN
    KeyNameDefaultComboBoxModelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_defaultComboBoxModel := DefaultComboBoxModel__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keyArray := KeySingletonFactory__s_getArray_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_keyArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_keyAsString := AwtKeyEvent__s_getKeyText_1__hO(l_keyArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, l_keyAsString);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_defaultComboBoxModel;
    RETURN NIL;
END KeyNameDefaultComboBoxModelFactory__s_getInstance_0__p;


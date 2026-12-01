(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass KeyCharDefaultComboBoxModelFactory extends Object*)
TYPE
  KeyCharDefaultComboBoxModelFactory* = POINTER TO KeyCharDefaultComboBoxModelFactoryDesc;
  KeyCharDefaultComboBoxModelFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  KeyCharDefaultComboBoxModelFactory__sinit: BOOLEAN;
PROCEDURE KeyCharDefaultComboBoxModelFactory__clinit*();
BEGIN
    IF KeyCharDefaultComboBoxModelFactory__sinit THEN RETURN END;
    KeyCharDefaultComboBoxModelFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyCharDefaultComboBoxModelFactory__clinit;
PROCEDURE KeyCharDefaultComboBoxModelFactory__initFields*(this: KeyCharDefaultComboBoxModelFactory);
BEGIN
END KeyCharDefaultComboBoxModelFactory__initFields;
PROCEDURE KeyCharDefaultComboBoxModelFactory__init_0__p*(this: KeyCharDefaultComboBoxModelFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyCharDefaultComboBoxModelFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeyCharDefaultComboBoxModelFactory__init_0__p;
PROCEDURE KeyCharDefaultComboBoxModelFactory__new_0__p*(): Object;
  VAR this: KeyCharDefaultComboBoxModelFactory;
BEGIN
    KeyCharDefaultComboBoxModelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyCharDefaultComboBoxModelFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyCharDefaultComboBoxModelFactory__new_0__p;
PROCEDURE KeyCharDefaultComboBoxModelFactory__s_getInstance_0__p*(): Object;
  VAR
    l_defaultComboBoxModel: Object;
    l_keyArray: JObjArray;
    l_nextKey: Object;
    l_keyStroke: Object;
    l_keyChar: INTEGER;
    l_index: INTEGER;
BEGIN
    KeyCharDefaultComboBoxModelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_defaultComboBoxModel := DefaultComboBoxModel__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keyArray := KeySingletonFactory__s_getArray_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_keyArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextKey := l_keyArray.a[l_index];
            l_keyStroke := KeyStroke__s_getKeyStroke_2__hII(jm_intValue_0__h__cInteger(l_nextKey), 0);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_keyChar := KeyStrokeMap__s_getChar_1__hO(l_keyStroke);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, Character__s_toString_1__hC(l_keyChar));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_defaultComboBoxModel;
    RETURN NIL;
END KeyCharDefaultComboBoxModelFactory__s_getInstance_0__p;


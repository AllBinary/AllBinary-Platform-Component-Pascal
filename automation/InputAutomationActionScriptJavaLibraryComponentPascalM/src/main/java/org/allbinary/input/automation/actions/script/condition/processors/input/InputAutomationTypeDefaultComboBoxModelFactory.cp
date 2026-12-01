(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass InputAutomationTypeDefaultComboBoxModelFactory extends Object*)
TYPE
  InputAutomationTypeDefaultComboBoxModelFactory* = POINTER TO InputAutomationTypeDefaultComboBoxModelFactoryDesc;
  InputAutomationTypeDefaultComboBoxModelFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InputAutomationTypeDefaultComboBoxModelFactory__sinit: BOOLEAN;
PROCEDURE InputAutomationTypeDefaultComboBoxModelFactory__clinit*();
BEGIN
    IF InputAutomationTypeDefaultComboBoxModelFactory__sinit THEN RETURN END;
    InputAutomationTypeDefaultComboBoxModelFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationTypeDefaultComboBoxModelFactory__clinit;
PROCEDURE InputAutomationTypeDefaultComboBoxModelFactory__initFields*(this: InputAutomationTypeDefaultComboBoxModelFactory);
BEGIN
END InputAutomationTypeDefaultComboBoxModelFactory__initFields;
PROCEDURE InputAutomationTypeDefaultComboBoxModelFactory__init_0__p*(this: InputAutomationTypeDefaultComboBoxModelFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationTypeDefaultComboBoxModelFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationTypeDefaultComboBoxModelFactory__init_0__p;
PROCEDURE InputAutomationTypeDefaultComboBoxModelFactory__new_0__p*(): Object;
  VAR this: InputAutomationTypeDefaultComboBoxModelFactory;
BEGIN
    InputAutomationTypeDefaultComboBoxModelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationTypeDefaultComboBoxModelFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationTypeDefaultComboBoxModelFactory__new_0__p;
PROCEDURE InputAutomationTypeDefaultComboBoxModelFactory__s_getInstance_0__p*(): Object;
  VAR
    l_defaultComboBoxModel: Object;
    l_set: Object;
    l_nameArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    InputAutomationTypeDefaultComboBoxModelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_defaultComboBoxModel := DefaultComboBoxModel__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_set := jm_keySet_0__h__cABHashtable(jm_get_0__h__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_nameArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_addElement_1__hT__cDefaultComboBoxModel(l_defaultComboBoxModel, jcast_String(l_nameArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_defaultComboBoxModel;
    RETURN NIL;
END InputAutomationTypeDefaultComboBoxModelFactory__s_getInstance_0__p;


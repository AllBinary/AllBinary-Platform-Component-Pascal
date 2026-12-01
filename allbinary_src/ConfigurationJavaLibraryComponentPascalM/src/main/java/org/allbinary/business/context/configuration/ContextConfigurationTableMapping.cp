(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.configuration*)

(*jclass ContextConfigurationTableMapping extends Object implements TableMappingInterface*)
TYPE
  ContextConfigurationTableMapping* = POINTER TO ContextConfigurationTableMappingDesc;
  ContextConfigurationTableMappingDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_contextConfigurationInterface*: Object;
  END;
VAR
  ContextConfigurationTableMapping__sinit: BOOLEAN;
PROCEDURE ContextConfigurationTableMapping__clinit*();
BEGIN
    IF ContextConfigurationTableMapping__sinit THEN RETURN END;
    ContextConfigurationTableMapping__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ContextConfigurationTableMapping__clinit;
PROCEDURE ContextConfigurationTableMapping__initFields*(this: ContextConfigurationTableMapping);
BEGIN
END ContextConfigurationTableMapping__initFields;
PROCEDURE ContextConfigurationTableMapping__init_1__pO*(this: ContextConfigurationTableMapping; l_contextConfigurationInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ContextConfigurationTableMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_contextConfigurationInterface := l_contextConfigurationInterface;
END ContextConfigurationTableMapping__init_1__pO;
PROCEDURE ContextConfigurationTableMapping__new_1__pO*(l_contextConfigurationInterface: Object): Object;
  VAR this: ContextConfigurationTableMapping;
BEGIN
    ContextConfigurationTableMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ContextConfigurationTableMapping__init_1__pO(this, l_contextConfigurationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ContextConfigurationTableMapping__new_1__pO;
PROCEDURE (VAR this: ContextConfigurationTableMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: ContextConfigurationTableMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_NAME__cContextConfigurationData(ContextConfigurationData__s_getInstance_0__h());
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: ContextConfigurationTableMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;


(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part*)

(*jclass MakeCountedPartsSingletonArrayFactory extends Object*)
TYPE
  MakeCountedPartsSingletonArrayFactory* = POINTER TO MakeCountedPartsSingletonArrayFactoryDesc;
  MakeCountedPartsSingletonArrayFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_list*: Object;
  END;
VAR
  MakeCountedPartsSingletonArrayFactory__sinit: BOOLEAN;
  MakeCountedPartsSingletonArrayFactory__sv_instance*: Object;
PROCEDURE MakeCountedPartsSingletonArrayFactory__sget_instance*(): Object; BEGIN MakeCountedPartsSingletonArrayFactory__clinit(); RETURN MakeCountedPartsSingletonArrayFactory__sv_instance END MakeCountedPartsSingletonArrayFactory__sget_instance;
PROCEDURE MakeCountedPartsSingletonArrayFactory__sset_instance*(v: Object): Object; BEGIN MakeCountedPartsSingletonArrayFactory__clinit(); MakeCountedPartsSingletonArrayFactory__sv_instance := v; RETURN v END MakeCountedPartsSingletonArrayFactory__sset_instance;
PROCEDURE MakeCountedPartsSingletonArrayFactory__clinit*();
BEGIN
    IF MakeCountedPartsSingletonArrayFactory__sinit THEN RETURN END;
    MakeCountedPartsSingletonArrayFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MakeCountedPartsSingletonArrayFactory__sv_instance := MakeCountedPartsSingletonArrayFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MakeCountedPartsSingletonArrayFactory__clinit;
PROCEDURE MakeCountedPartsSingletonArrayFactory__initFields*(this: MakeCountedPartsSingletonArrayFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := jm_getImmutableInstance_0__h__cBasicArrayListUtil(BasicArrayListUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END MakeCountedPartsSingletonArrayFactory__initFields;
PROCEDURE MakeCountedPartsSingletonArrayFactory__init_0__p*(this: MakeCountedPartsSingletonArrayFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MakeCountedPartsSingletonArrayFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MakeCountedPartsSingletonArrayFactory__init_0__p;
PROCEDURE MakeCountedPartsSingletonArrayFactory__new_0__p*(): Object;
  VAR this: MakeCountedPartsSingletonArrayFactory;
BEGIN
    MakeCountedPartsSingletonArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MakeCountedPartsSingletonArrayFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MakeCountedPartsSingletonArrayFactory__new_0__p;
PROCEDURE MakeCountedPartsSingletonArrayFactory__s_getInstance_0__p*(): Object;
BEGIN
    MakeCountedPartsSingletonArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MakeCountedPartsSingletonArrayFactory__sget_instance();
    RETURN NIL;
END MakeCountedPartsSingletonArrayFactory__s_getInstance_0__p;
PROCEDURE (VAR this: MakeCountedPartsSingletonArrayFactoryDesc) m_getUpdated_1__pAO_rAO*(l_partInterfaceArray: JObjArray): JObjArray, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_countedBasicArrayList: Object;
    l_layerInterfaceFactoryInterface: Object;
    l_size: INTEGER;
    l_stringBuffer: Object;
    l_commonStrings: Object;
    l_newPartInterfaceArray: JObjArray;
    l_newSize: INTEGER;
BEGIN
        this.f_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_partInterfaceArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(this.f_list, l_partInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_countedBasicArrayList := jm_getList_0__h__cCountedPickedUpLayerInterfaceFactoryPool(CountedPickedUpLayerInterfaceFactoryPool__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_size := jm_size_0__h__cBasicArrayList(l_countedBasicArrayList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_layerInterfaceFactoryInterface := jcast_CountedPickedUpLayerInterfaceFactory(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_countedBasicArrayList), l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(this.f_list, CountedLayerInterfaceFactoryPart__new_2__hIO(0, l_layerInterfaceFactoryInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Total Parts: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Counted: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_countedBasicArrayList));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newPartInterfaceArray := jr_newObjArray(jm_size_0__h__cBasicArrayList(this.f_list));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newSize := jr_alen(l_newPartInterfaceArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_newSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newPartInterfaceArray.a[l_index] := jcast_PartInterface(jm_get_1__hI__cBasicArrayList(this.f_list, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newPartInterfaceArray;
    RETURN NIL;
END m_getUpdated_1__pAO_rAO;


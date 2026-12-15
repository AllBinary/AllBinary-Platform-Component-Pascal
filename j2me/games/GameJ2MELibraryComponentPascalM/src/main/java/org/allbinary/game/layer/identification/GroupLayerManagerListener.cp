(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.identification*)

(*jclass GroupLayerManagerListener extends LayerManagerEventListener*)
TYPE
  GroupLayerManagerListener* = POINTER TO GroupLayerManagerListenerDesc;
  GroupLayerManagerListenerDesc* = EXTENSIBLE RECORD (LayerManagerEventListenerDesc)
    f_logUtil*: Object;
    f_list*: Object;
  END;
VAR
  GroupLayerManagerListener__sinit: BOOLEAN;
  GroupLayerManagerListener__sv_SINGLETON*: Object;
PROCEDURE GroupLayerManagerListener__sget_SINGLETON*(): Object; BEGIN GroupLayerManagerListener__clinit(); RETURN GroupLayerManagerListener__sv_SINGLETON END GroupLayerManagerListener__sget_SINGLETON;
PROCEDURE GroupLayerManagerListener__sset_SINGLETON*(v: Object): Object; BEGIN GroupLayerManagerListener__clinit(); GroupLayerManagerListener__sv_SINGLETON := v; RETURN v END GroupLayerManagerListener__sset_SINGLETON;
PROCEDURE GroupLayerManagerListener__clinit*();
BEGIN
    IF GroupLayerManagerListener__sinit THEN RETURN END;
    GroupLayerManagerListener__sinit := TRUE;
    LayerManagerEventListener__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GroupLayerManagerListener__sv_SINGLETON := GroupLayerManagerListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GroupLayerManagerListener__clinit;
PROCEDURE GroupLayerManagerListener__initFields*(this: GroupLayerManagerListener);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GroupLayerManagerListener__initFields;
PROCEDURE GroupLayerManagerListener__s_getInstance_0__p*(): Object;
BEGIN
    GroupLayerManagerListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GroupLayerManagerListener__sget_SINGLETON();
    RETURN NIL;
END GroupLayerManagerListener__s_getInstance_0__p;
PROCEDURE GroupLayerManagerListener__init_0__p*(this: GroupLayerManagerListener);
BEGIN
    LayerManagerEventListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GroupLayerManagerListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_addListener_1__hO__cLayerManagerEventHandler(LayerManagerEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END GroupLayerManagerListener__init_0__p;
PROCEDURE GroupLayerManagerListener__new_0__p*(): Object;
  VAR this: GroupLayerManagerListener;
BEGIN
    GroupLayerManagerListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GroupLayerManagerListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GroupLayerManagerListener__new_0__p;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_clear_0__p_rV*(), EXTENSIBLE;
  VAR
    l_groupList: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_groupList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(l_groupList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_getGroupSizeFromInterface_1__pO_rI*(l_groupInterfaceCompositeInterface: Object): INTEGER, EXTENSIBLE;
  VAR
    l_groupInterfaceArray: JObjArray;
BEGIN
        l_groupInterfaceArray := jm_getGroupInterface_0__h__cGroupInterfaceCompositeInterface(l_groupInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN GroupLayerManagerListener__u_getGroupSize_1__hO(this.jself, l_groupInterfaceArray.a[0]);
    RETURN 0;
END m_getGroupSizeFromInterface_1__pO_rI;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_getGroupSize_1__pO_rI*(l_groupInterface: Object): INTEGER, EXTENSIBLE;
  VAR
    l_id: INTEGER;
BEGIN
        l_id := jm_getGroupId_0__h__cGroup(l_groupInterface);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN GroupLayerManagerListener__u_getGroupSizeById_1__hI(this.jself, l_id);
    RETURN 0;
END m_getGroupSize_1__pO_rI;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_getList_1__pO_rO*(l_groupInterface: Object): Object, EXTENSIBLE;
  VAR
    l_id: INTEGER;
BEGIN
        l_id := jm_getGroupId_0__h__cGroup(l_groupInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GroupLayerManagerListener__u_getListById_1__hI(this.jself, l_id);
    RETURN NIL;
END m_getList_1__pO_rO;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_getListById_1__pI_rO*(l_groupId: INTEGER): Object, EXTENSIBLE;
  VAR
    l_groupList: Object;
BEGIN
        l_groupList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_groupId));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_groupList;
    RETURN NIL;
END m_getListById_1__pI_rO;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_getGroupSizeById_1__pI_rI*(l_groupId: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_groupList: Object;
    l_size: INTEGER;
BEGIN
        l_groupList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_groupId));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := jm_size_0__h__cBasicArrayList(l_groupList);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_size;
    RETURN 0;
END m_getGroupSizeById_1__pI_rI;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_areAllOtherGroupsEmpty_1__pO_rZ*(l_groupInterface: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_id: INTEGER;
    l_size: INTEGER;
    l_groupSize: INTEGER;
    l_index: INTEGER;
BEGIN
        l_id := jm_getGroupId_0__h__cGroup(l_groupInterface);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_id # l_index) THEN
                l_groupSize := GroupLayerManagerListener__u_getGroupSizeById_1__hI(this.jself, l_index);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_groupSize # 0) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Group Size: ")), l_groupSize)), this.jself, jr_str("areAllOtherGroupsEmpty"));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    RETURN FALSE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_areAllOtherGroupsEmpty_1__pO_rZ;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_isIdInList_2__pIO_rZ*(l_id: INTEGER; l_excludeGroupList: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_groupInterfaceArray: JObjArray;
    l_groupInterface: Object;
    l_groupId: INTEGER;
    l_size2: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_excludeGroupList);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        
        
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_groupInterfaceArray := jr_toObjArray(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_excludeGroupList), l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_size2 := jr_alen(l_groupInterfaceArray);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
                l_groupInterface := l_groupInterfaceArray.a[l_index2];
                l_groupId := jm_getGroupId_0__h__cGroup(l_groupInterface);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_groupId = l_id) THEN
                    RETURN TRUE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isIdInList_2__pIO_rZ;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_areAllOtherGroupsLessThan_2__pOI_rZ*(l_excludeGroupList: Object; l_maxSize: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_groupSize: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~GroupLayerManagerListener__u_isIdInList_2__hIO(this.jself, l_index, l_excludeGroupList)) THEN
                l_groupSize := GroupLayerManagerListener__u_getGroupSizeById_1__hI(this.jself, l_index);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF (l_groupSize >= l_maxSize) THEN
                    RETURN FALSE;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_areAllOtherGroupsLessThan_2__pOI_rZ;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_init_1__pI_rV*(l_total: INTEGER), EXTENSIBLE;
BEGIN
        WHILE (jm_size_0__h__cBasicArrayList(this.f_list) <= (l_total + 1)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_list, BasicArrayListD__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_onCreateLayerManagerEvent_1__pO_rV*(l_layerManagerEvent: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_groupInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_id: INTEGER;
    l_groupList: Object;
    l_index: INTEGER;
BEGIN
        l_layerInterface := jm_getLayerInterface_0__h__cLayerManagerEvent(l_layerManagerEvent);
        IF jr_exc # NIL THEN RETURN END;
        l_groupInterfaceArray := jm_getGroupInterface_0__h__cAllBinaryLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_groupInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_id := jm_getGroupId_0__h__cGroup(l_groupInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_groupList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_id));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_groupList = NIL) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("id: ")), l_id)), this.jself, jr_str("onCreateLayerManagerEvent"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_contains_1__hO__cBasicArrayList(l_groupList, l_layerInterface)) THEN
                jm_add_1__hO__cBasicArrayList(l_groupList, l_layerInterface);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onCreateLayerManagerEvent_1__pO_rV;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_onDeleteLayerManagerEvent_1__pO_rV*(l_layerManagerEvent: Object), EXTENSIBLE;
  VAR
    l_layerInterface: Object;
    l_groupInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_id: INTEGER;
    l_groupList: Object;
    l_index: INTEGER;
BEGIN
        l_layerInterface := jm_getLayerInterface_0__h__cLayerManagerEvent(l_layerManagerEvent);
        IF jr_exc # NIL THEN RETURN END;
        l_groupInterfaceArray := jm_getGroupInterface_0__h__cAllBinaryLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_groupInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_id := jm_getGroupId_0__h__cGroup(l_groupInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_groupList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_id));
            IF jr_exc # NIL THEN RETURN END;
            jm_remove_1__hO__cBasicArrayList(l_groupList, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onDeleteLayerManagerEvent_1__pO_rV;
PROCEDURE (VAR this: GroupLayerManagerListenerDesc) m_log_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_GROUP: Object;
    l_SPACE: Object;
    l_TOTAL_LABEL: Object;
    l_size: INTEGER;
    l_groupList: Object;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_GROUP := jr_str("Group: ");
        IF jr_exc # NIL THEN RETURN END;
        l_SPACE := jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_TOTAL_LABEL := jgetf_TOTAL_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_groupList := jcast_BasicArrayList(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_GROUP);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SPACE);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_TOTAL_LABEL);
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_groupList));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_SPACE);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("log"));
        IF jr_exc # NIL THEN RETURN END;
END m_log_0__p_rV;


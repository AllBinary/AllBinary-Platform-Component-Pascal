(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.java.vm.stats*)

(*jclass JvmStatisticsMapping extends JvmStatistics implements TableMappingInterface*)
TYPE
  JvmStatisticsMapping* = POINTER TO JvmStatisticsMappingDesc;
  JvmStatisticsMappingDesc* = EXTENSIBLE RECORD (JvmStatisticsDesc)
  END;
VAR
  JvmStatisticsMapping__sinit: BOOLEAN;
PROCEDURE JvmStatisticsMapping__clinit*();
BEGIN
    IF JvmStatisticsMapping__sinit THEN RETURN END;
    JvmStatisticsMapping__sinit := TRUE;
    JvmStatistics__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JvmStatisticsMapping__clinit;
PROCEDURE JvmStatisticsMapping__initFields*(this: JvmStatisticsMapping);
BEGIN
END JvmStatisticsMapping__initFields;
PROCEDURE JvmStatisticsMapping__init_0__p*(this: JvmStatisticsMapping);
BEGIN
        JvmStatistics__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        JvmStatisticsMapping__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END JvmStatisticsMapping__init_0__p;
PROCEDURE JvmStatisticsMapping__new_0__p*(): Object;
  VAR this: JvmStatisticsMapping;
BEGIN
    JvmStatisticsMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JvmStatisticsMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JvmStatisticsMapping__new_0__p;
PROCEDURE (VAR this: JvmStatisticsMappingDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_FREE_MEMORY_BYTES(), JvmStatisticsMapping__u_getFreeMemoryBytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_FREE_MEMORY_KILOBYTES(), JvmStatisticsMapping__u_getFreeMemoryKilobytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_FREE_MEMORY_MEGABYTES(), JvmStatisticsMapping__u_getFreeMemoryMegabytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_MAX_MEMORY_BYTES(), JvmStatisticsMapping__u_getMaxMemoryBytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_MAX_MEMORY_KILOBYTES(), JvmStatisticsMapping__u_getMaxMemoryKilobytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_MAX_MEMORY_MEGABYTES(), JvmStatisticsMapping__u_getMaxMemoryMegabytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_NUMBER_OF_THREADS(), JvmStatisticsMapping__u_getNumberOfThreadsString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_TOTAL_MEMORY_BYTES(), JvmStatisticsMapping__u_getTotalMemoryBytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_TOTAL_MEMORY_KILOBYTES(), JvmStatisticsMapping__u_getTotalMemoryKilobytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, JvmStatisticsData__sget_TOTAL_MEMORY_MEGABYTES(), JvmStatisticsMapping__u_getTotalMemoryMegabytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsMappingDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN JvmStatisticsData__sget_NAME();
    RETURN NIL;
END m_getKey_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsMappingDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
BEGIN
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getFreeMemoryBytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getFreeMemoryKilobytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getFreeMemoryMegabytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getMaxMemoryBytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getMaxMemoryKilobytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getMaxMemoryMegabytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getNumberOfThreadsString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getTotalMemoryBytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getTotalMemoryKilobytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_vector, JvmStatisticsMapping__u_getTotalMemoryMegabytesString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_toVector_0__p_rO;


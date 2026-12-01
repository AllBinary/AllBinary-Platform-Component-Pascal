(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.java.vm.stats*)

(*jclass JvmStatistics extends Object*)
TYPE
  JvmStatistics* = POINTER TO JvmStatisticsDesc;
  JvmStatisticsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_runtime*: Object;
  END;
VAR
  JvmStatistics__sinit: BOOLEAN;
PROCEDURE JvmStatistics__clinit*();
BEGIN
    IF JvmStatistics__sinit THEN RETURN END;
    JvmStatistics__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JvmStatistics__clinit;
PROCEDURE JvmStatistics__initFields*(this: JvmStatistics);
BEGIN
END JvmStatistics__initFields;
PROCEDURE JvmStatistics__init_0__p*(this: JvmStatistics);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    JvmStatistics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_runtime := Runtime__s_getRuntime_0__h();
        IF jr_exc # NIL THEN RETURN END;
END JvmStatistics__init_0__p;
PROCEDURE JvmStatistics__new_0__p*(): Object;
  VAR this: JvmStatistics;
BEGIN
    JvmStatistics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JvmStatistics__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JvmStatistics__new_0__p;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryBytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_freeMemory_0__h__cRuntime(this.f_runtime);
    RETURN 0;
END m_getFreeMemoryBytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryKilobytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv(JvmStatistics__u_getFreeMemoryBytes_0__h(this.jself), 1024);
    RETURN 0;
END m_getFreeMemoryKilobytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryMegabytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv(JvmStatistics__u_getFreeMemoryKilobytes_0__h(this.jself), 1024);
    RETURN 0;
END m_getFreeMemoryMegabytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryBytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_maxMemory_0__h__cRuntime(this.f_runtime);
    RETURN 0;
END m_getMaxMemoryBytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryKilobytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv(JvmStatistics__u_getMaxMemoryBytes_0__h(this.jself), 1024);
    RETURN 0;
END m_getMaxMemoryKilobytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryMegabytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv(JvmStatistics__u_getMaxMemoryKilobytes_0__h(this.jself), 1024);
    RETURN 0;
END m_getMaxMemoryMegabytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryBytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_totalMemory_0__h__cRuntime(this.f_runtime);
    RETURN 0;
END m_getTotalMemoryBytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryKilobytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv(JvmStatistics__u_getTotalMemoryBytes_0__h(this.jself), 1024);
    RETURN 0;
END m_getTotalMemoryKilobytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryMegabytes_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jr_ldiv(JvmStatistics__u_getTotalMemoryKilobytes_0__h(this.jself), 1024);
    RETURN 0;
END m_getTotalMemoryMegabytes_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryBytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getFreeMemoryBytes_0__h(this.jself));
    RETURN NIL;
END m_getFreeMemoryBytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryKilobytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getFreeMemoryKilobytes_0__h(this.jself));
    RETURN NIL;
END m_getFreeMemoryKilobytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryMegabytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getFreeMemoryMegabytes_0__h(this.jself));
    RETURN NIL;
END m_getFreeMemoryMegabytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryBytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getMaxMemoryBytes_0__h(this.jself));
    RETURN NIL;
END m_getMaxMemoryBytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryKilobytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getMaxMemoryKilobytes_0__h(this.jself));
    RETURN NIL;
END m_getMaxMemoryKilobytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryMegabytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getMaxMemoryMegabytes_0__h(this.jself));
    RETURN NIL;
END m_getMaxMemoryMegabytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryBytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getTotalMemoryBytes_0__h(this.jself));
    RETURN NIL;
END m_getTotalMemoryBytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryKilobytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getTotalMemoryKilobytes_0__h(this.jself));
    RETURN NIL;
END m_getTotalMemoryKilobytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryMegabytesLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getTotalMemoryMegabytes_0__h(this.jself));
    RETURN NIL;
END m_getTotalMemoryMegabytesLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryBytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getFreeMemoryBytesLong_0__h(this.jself));
    RETURN NIL;
END m_getFreeMemoryBytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryKilobytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getFreeMemoryKilobytesLong_0__h(this.jself));
    RETURN NIL;
END m_getFreeMemoryKilobytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getFreeMemoryMegabytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getFreeMemoryMegabytesLong_0__h(this.jself));
    RETURN NIL;
END m_getFreeMemoryMegabytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryBytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getMaxMemoryBytesLong_0__h(this.jself));
    RETURN NIL;
END m_getMaxMemoryBytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryKilobytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getMaxMemoryKilobytesLong_0__h(this.jself));
    RETURN NIL;
END m_getMaxMemoryKilobytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getMaxMemoryMegabytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getMaxMemoryMegabytesLong_0__h(this.jself));
    RETURN NIL;
END m_getMaxMemoryMegabytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryBytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getTotalMemoryBytesLong_0__h(this.jself));
    RETURN NIL;
END m_getTotalMemoryBytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryKilobytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getTotalMemoryKilobytesLong_0__h(this.jself));
    RETURN NIL;
END m_getTotalMemoryKilobytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getTotalMemoryMegabytesString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getTotalMemoryMegabytesLong_0__h(this.jself));
    RETURN NIL;
END m_getTotalMemoryMegabytesString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getNumberOfThreads_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN Thread__s_activeCount_0__h();
    RETURN 0;
END m_getNumberOfThreads_0__p_rJ;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getNumberOfThreadsLong_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Long__new_1__hJ(JvmStatistics__u_getNumberOfThreads_0__h(this.jself));
    RETURN NIL;
END m_getNumberOfThreadsLong_0__p_rO;
PROCEDURE (VAR this: JvmStatisticsDesc) m_getNumberOfThreadsString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cLong(JvmStatistics__u_getNumberOfThreadsLong_0__h(this.jself));
    RETURN NIL;
END m_getNumberOfThreadsString_0__p_rT;
PROCEDURE (VAR this: JvmStatisticsDesc) m_collectGarbage_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_gc_0__h__cRuntime(this.f_runtime);
        IF jr_exc # NIL THEN RETURN END;
END m_collectGarbage_0__p_rV;


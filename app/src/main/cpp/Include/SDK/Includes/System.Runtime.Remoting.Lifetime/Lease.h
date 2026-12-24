#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Lifetime {
				class Lease : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Lifetime", "Lease", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _leaseExpireTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leaseExpireTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.DateTime */
					void set__leaseExpireTime(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leaseExpireTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Lifetime.LeaseState */
					template <typename T = int> T _currentState() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Lifetime.LeaseState */
					void set__currentState(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentState");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _initialLeaseTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialLeaseTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					void set__initialLeaseTime(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_initialLeaseTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _renewOnCallTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renewOnCallTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					void set__renewOnCallTime(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renewOnCallTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _sponsorshipTimeout() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sponsorshipTimeout");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					void set__sponsorshipTimeout(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sponsorshipTimeout");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _sponsors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sponsors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ArrayList */
					void set__sponsors(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sponsors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Queue */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _renewingSponsors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renewingSponsors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Queue */
					void set__renewingSponsors(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renewingSponsors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Lifetime.Lease/RenewalDelegate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _renewalDelegate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renewalDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Lifetime.Lease/RenewalDelegate */
					void set__renewalDelegate(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renewalDelegate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentLeaseTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentLeaseTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Lifetime.LeaseState */
					template <typename T = int> T get_CurrentState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Activate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RenewOnCallTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenewOnCallTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Renew(BNM::IL2CPP::Il2CppObject* renewalTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Renew", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renewalTime);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Unregister(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CheckNextSponsor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckNextSponsor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessSponsorResponse(BNM::IL2CPP::Il2CppObject* state, bool timedOut) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSponsorResponse", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state, timedOut);
					}
					
				};
			}
		}
	}
}

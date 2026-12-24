#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Lifetime {
				class LifetimeServices : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Lifetime", "LifetimeServices", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _leaseManagerPollTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leaseManagerPollTime");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					static void set__leaseManagerPollTime(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leaseManagerPollTime");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _leaseTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leaseTime");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					static void set__leaseTime(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leaseTime");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _renewOnCallTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renewOnCallTime");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					static void set__renewOnCallTime(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renewOnCallTime");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _sponsorshipTimeout() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sponsorshipTimeout");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.TimeSpan */
					static void set__sponsorshipTimeout(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sponsorshipTimeout");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Lifetime.LeaseManager */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _leaseManager() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leaseManager");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Lifetime.LeaseManager */
					static void set__leaseManager(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leaseManager");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_LeaseManagerPollTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeaseManagerPollTime", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T set_LeaseManagerPollTime(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeaseManagerPollTime", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_LeaseTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeaseTime", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T set_LeaseTime(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeaseTime", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_RenewOnCallTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenewOnCallTime", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T set_RenewOnCallTime(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RenewOnCallTime", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.TimeSpan */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_SponsorshipTimeout() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SponsorshipTimeout", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T set_SponsorshipTimeout(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SponsorshipTimeout", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T TrackLifetime(BNM::IL2CPP::Il2CppObject* identity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackLifetime", 1);
						return __bnm__method__(identity);
					}
					
				};
			}
		}
	}
}

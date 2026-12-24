#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Lifetime {
				class LeaseManager : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Lifetime", "LeaseManager", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _objects() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_objects");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ArrayList */
					void set__objects(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_objects");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Threading.Timer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _timer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Threading.Timer */
					void set__timer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetPollTime(BNM::IL2CPP::Il2CppObject* timeSpan) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPollTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeSpan);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T TrackLifetime(BNM::IL2CPP::Il2CppObject* identity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackLifetime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](identity);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartManager() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartManager", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StopManager() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopManager", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ManageLeases(BNM::IL2CPP::Il2CppObject* state) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ManageLeases", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
					}
					
				};
			}
		}
	}
}

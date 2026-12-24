#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Services {
				class TrackingServices : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Services", "TrackingServices", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _handlers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handlers");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ArrayList */
					static void set__handlers(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handlers");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T NotifyMarshaledObject(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $or) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyMarshaledObject", 2);
						return __bnm__method__(obj, $or);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T NotifyUnmarshaledObject(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $or) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyUnmarshaledObject", 2);
						return __bnm__method__(obj, $or);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T NotifyDisconnectedObject(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyDisconnectedObject", 1);
						return __bnm__method__(obj);
					}
					
				};
			}
		}
	}
}

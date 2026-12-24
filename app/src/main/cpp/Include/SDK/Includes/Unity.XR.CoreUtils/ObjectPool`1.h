#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ObjectPool$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ObjectPool`1", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Queue`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T PooledQueue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PooledQueue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<T> */
				void set_PooledQueue(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PooledQueue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: T */
				template <typename T = void*> T Get() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Recycle(void* instance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Recycle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearInstance(void* instance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInstance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instance);
				}
				
			};
		}
	}
}

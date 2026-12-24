#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class SerializedStateMachineBehaviour : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "SerializedStateMachineBehaviour", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.SerializationData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T serializationData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializationData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.SerializationData */
			void set_serializationData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serializationData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

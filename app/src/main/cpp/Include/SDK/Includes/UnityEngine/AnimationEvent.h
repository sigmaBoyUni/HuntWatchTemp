#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AnimationEvent : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AnimationEvent", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_Time() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Time");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_Time(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Time");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_FunctionName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FunctionName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_FunctionName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_FunctionName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_StringParameter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StringParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_StringParameter(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_StringParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Object */
		template <typename T = BNM::UnityEngine::Object*> T m_ObjectReferenceParameter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ObjectReferenceParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Object */
		void set_m_ObjectReferenceParameter(BNM::UnityEngine::Object* value) {
			static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_ObjectReferenceParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_FloatParameter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FloatParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_FloatParameter(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FloatParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_IntParameter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IntParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_IntParameter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_IntParameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_MessageOptions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MessageOptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_MessageOptions(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MessageOptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationEventSource */
		template <typename T = int> T m_Source() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationEventSource */
		void set_m_Source(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StateSender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StateSender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationState */
		void set_m_StateSender(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StateSender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimatorStateInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AnimatorStateInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimatorStateInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimatorStateInfo */
		void set_m_AnimatorStateInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AnimatorStateInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimatorClipInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AnimatorClipInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimatorClipInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimatorClipInfo */
		void set_m_AnimatorClipInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AnimatorClipInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

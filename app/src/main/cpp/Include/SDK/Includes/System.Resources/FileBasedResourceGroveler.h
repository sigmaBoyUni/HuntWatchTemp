#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class FileBasedResourceGroveler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "FileBasedResourceGroveler", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Resources.ResourceManager/ResourceManagerMediator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _mediator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mediator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.ResourceManager/ResourceManagerMediator */
			void set__mediator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mediator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GrovelForResourceSet(BNM::IL2CPP::Il2CppObject* culture, void* /*GENERICTYPE*/ localResourceSets, bool tryParents, bool createIfNotExists, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrovelForResourceSet", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, localResourceSets, tryParents, createIfNotExists, stackMark);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FindResourceFile(BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindResourceFile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture, fileName);
			}
			/* @brief Orig Type: System.Resources.ResourceSet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateResourceSet(BNM::Structures::Mono::String* file) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateResourceSet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](file);
			}
			
		};
	}
}

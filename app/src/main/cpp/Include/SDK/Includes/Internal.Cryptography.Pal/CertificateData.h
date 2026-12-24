#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Cryptography {
		namespace Pal {
			struct CertificateData
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Internal.Cryptography.Pal", "CertificateData", BNM::Image("System.dll"));
				}
				
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* RawData;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* SubjectPublicKeyInfo;
				int Version;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* SerialNumber;
				BNM::IL2CPP::Il2CppObject* TbsSignature;
				BNM::IL2CPP::Il2CppObject* Issuer;
				BNM::IL2CPP::Il2CppObject* NotBefore;
				BNM::IL2CPP::Il2CppObject* NotAfter;
				BNM::IL2CPP::Il2CppObject* Subject;
				BNM::IL2CPP::Il2CppObject* PublicKeyAlgorithm;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* PublicKey;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* IssuerUniqueId;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* SubjectUniqueId;
				void* /*GENERICTYPE*/ Extensions;
				BNM::IL2CPP::Il2CppObject* SignatureAlgorithm;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* SignatureValue;
				
				
			};
		}
	}
}
